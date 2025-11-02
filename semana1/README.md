## Semana 1: Repaso de C++ básico y estructura del proyecto

- ### Conseguir un entorno de trabajo

Para tener todo bajo control y sin problemas de entornos y paquetes, se ha decidido crear un entorno virtual a través de Conda. Si no lo tienes descargado, dejo el siguiente

[link]: https://medium.com/@mustafa_kamal/a-step-by-step-guide-to-installing-conda-in-ubuntu-and-creating-an-environment-d4e49a73fc46

A continuación, seguimos los siguientes pasos:

1. #### Crear el entorno de Conda:

   - Abre una terminal en Ubuntu.

   - Ejecuta el siguiente comando:

     `conda create -n proyecto1 cxx-compiler`

2. #### Activar el entorno:

`conda activate proyecto1`

3. #### Instalar dependencias adicionales:

​	En este caso, solo sería necesario CMake para la compilación. Sin embargo, para futuras adiciones y avances otras herramientas puede que sean 	instaladas, como OpenCV, para visión por computador, TensorFlow y Pytorch para IA...

​	`conda install cmake`

4. #### Comprobar que hay un compilador disponible:

   Utilizar el comando: `g++ --version` para Linux, macOS y WSL. Esto se utiliza para mostrar la versión instalada del compilador GNU C++, el cual se encarga de transformar el código fuente de C++ a un lenguaje que la computadora puede ejecutar. 

- ### Compilar un proyecto mínimo C++ 17 para repaso de sintaxis básica 

1. #### Instalar extensiones recomendadas para IDEs como VS Code:

   - C/C++
   - CMake
   - CMake Tools

   Con esto, se mejora la integración con CMake, la depuración y la compilación desde la GUI.

2. #### Crear estructura mínima del proyecto:

​	Se puede crear una carpeta llamada `semana1`, en la que podría haber dentro:

```css
semana1/
	├─ src/
	│  ├─ main.cpp
	│  └─ Robot.cpp
	├─ include/
	│  └─ Robot.h
	└─ CMakeLists.txt
```
3. #### Archivos de ejemplo:

   Se usan varios archivos de ejemplo proporcionados por ChatGPT, necesarios para montar la estructura básica del proyecto. Entre ellos, estaría CMakeLists.txt, Robot.h, Robot.cpp y main.cpp

4. #### Compilar desde la terminal con CMake:

   1. ##### Asegúrate de estar dentro de la carpeta raíz de tu proyecto.

   2. ##### Crear carpeta de compilación: `mkdir build`:

      Esto crea una nueva carpeta llamada `build` dentro del proyecto. Se hace así porque es una práctica estándar en proyectos CMake **separar el código fuente de los archivos generados al compilar** (archivos temporales, binarios, configuraciones...), manteniendo el proyecto limpio y organizado.

   3. ##### Entrar en la carpeta de compilación: `cd build`:

      CMake necesita ejecutarse **dentro de una carpeta vacía** (o casi vacía) donde pueda generar sus archivos de configuración y scripts de compilación.

   4. ##### Generar los archivos de construcción (configuración inicial de CMake): `cmake ..` :

      Esto ejecuta CMake indicando que el archivo principal `CMakeLists.txt` está en el directorio superior (`..` significa “sube un nivel”).

      CMake:

      - Lee las instrucciones de `CMakeLists.txt`.
      - Busca tu compilador (g++, clang, MSVC…).
      - Crea varios archivos de configuración (por ejemplo, `Makefile` en Linux o `.sln` en Windows).
      - Prepara todo para que puedas compilar el proyecto fácilmente.

      ¿Qué crea?:

      - **CMakeCache.txt**       ← almacena las opciones detectadas y configuraciones

      - **CMakeFiles/**          ← scripts y dependencias internas de CMake

      - **Makefile **

        Esto se hace porque es la “fase de configuración”: CMake traduce las instrucciones de tu proyecto a algo que tu compilador y tu sistema entienden.

      5. ##### Compilar el proyecto: `cmake --build .`:

         Esto ejecuta el proceso de compilación usando la configuración generada en el paso anterior. CMake invoca el compilador adecuado (por ejemplo, `g++`) para **compilar los .cpp** y **crear el ejecutable final**.

         En la carpeta `build/` aparece el binario (ejecutable), por ejemplo: `build/robot_sim`.

         Este comando es equivalente a ejecutar `make` (en Linux) o a construir la solución en Visual Studio.
          La ventaja es que **funciona igual en todos los sistemas operativos**.

      6. ##### Ejecutar el programa: `./robot_sim`

- ### Explicación teórica detrás de la compilación de los archivos

  En C++, un proyecto suele tener esta estructura:

  ```css
  project/
  │
  ├── include/        → Archivos de cabecera (.h o .hpp) 
  ├── src/            → Archivos fuente (.cpp)
  ├── build/          → Carpeta generada por CMake para compilar
  ├── CMakeLists.txt  → Archivo que define cómo compilar el proyecto
  └── README.md
  ```

  - #### Archivos de cabecera (.h):

    -  Contienen declaraciones de clases, funciones o variables. No tienen código ejecutable, solo *la forma o interfaz* de lo que existe

  - #### Archivos fuente (.cpp): 

    - Contienen **las definiciones** (el código real) de lo que se declaró en los `.h`.
    - Se compilan de manera independiente para generar **archivos objeto** (`.o` o `.obj`).

  - #### Fases del proceso de compilación:

    1. **Preprocesado:** lee tu código y ejecuta las directivas que empiezan con `#`, por ejemplo: `#include, #define, #ifndef, #endif`

    2. **Compilación:** Cada archivo `.cpp` se **traduce individualmente** a código máquina intermedio, generando un **archivo objeto** (`.o` en Linux).

       `g++ -std=c++17 -c src/Robot.cpp -o build/Robot.o`: El `-c` le dice al compilador que solo **compile**, no que enlace aún. Como resultado, se genera Robot.o, que Contiene el código máquina de esa unidad de compilación, **pero no está listo para ejecutarse** (faltan las otras piezas)

    3. **Enlazado:** toma todos los archivos objeto (`.o`) y los **une en un ejecutable final**. También resuelve las referencias entre archivos (por ejemplo, `main.cpp` usa `Robot::mover()`, que está en otro `.o`).
    4. **Ejecución:** en este caso: `./robot_sim`, donde el SO carga el binario en memoria y comienza en la función `main()`.

  - #### Cómo CMake organiza todo esto:

    Al final, CMake no es más que una herramienta que genera automáticamente los comandos de compilación y enlace.

    - Las reglas se definen en CMakeLists.txt (`add_executable(robot_sim src/main.cpp src/Robot.cpp`)).
    - CMake genera un `Makefile`
    - Al ejecutar `cmake -- build` CMake llama internamente a `make`, que:
      - Llama a `g++ -c` para cada `.cpp`.
      - Llama a `g++` sin `-c` para enlazar todo.
      - Genera el ejecutable final.

- ### Explicación de la sintaxis usada por el momento en el código

  - #### **Espacio de nombres (namespaces) en C++:** 

    Son mecanismos para organizar el código en grupos lógicos y prevenir conflictos de nombres que pueden surgir cuando diferentes partes de un programa (o diferentes bibliotecas) utilizan los mismos identificadores (nombres de variables, funciones, clases, etc.). 

    - Para acceder a un identificador dentro de un espacio de nombres desde fuera de su ámbito, se utiliza el **operador de resolución de ámbito (`::`)**.
    - **std:** La biblioteca estándar de C++ utiliza el espacio de nombres `std` (abreviatura de *standard*) para todas sus funciones, clases y objetos, como `std::cout` y `std::cin`. La línea común `using namespace std;` permite usar `cout` y `cin` directamente sin el prefijo `std::`. 

  - #### **auto:** 

    Es un tipo de variable, en la que el compilador infiere el tipo a partir de la expresión de inicialización de la variable.

  - #### Clases y objetos:

    - **Herencia:**

      - **Variables de instancia:** las declaradas en una clase que se duplican o son propias de cada objeto creado
      - **Variables de clase:** las declaradas que se comparten por todos los objetos de una misma clase (*static*).
      - **Métodos de instancia y de clase:** los que pueden acceder a variables de instancia y de clase, respectivamente.

    - ##### Zonas de visibilidad:

      - **public:** visible desde el exterior.
      - **private:** solo visible desde métodos de instancia o de clase de la propia clase (la visibilidad por defecto en una clase).

    - ##### Métodos: 

      Operaciones (funciones) que forman parte de una clase

      - **Constructoras:** se encargan de **inicializar los objetos** de una clase cuando son creados. 
        - Tienen el **mismo nombre** que la clase.
        - **No tienen tipo de retorno** (ni siquiera `void`).
        - Se llaman automáticamente al instanciar un objeto.
        - Pueden estar sobrecargadas (aceptar diferentes parámetros para distintos tipos de inicialización).
        - **Constructor por defecto:** 
          - Inicializa un objeto con valores predeterminados o vacíos.
          - No acepta parámetros (o todos tienen valores por defecto).
          - Ejemplo: `MiClase()`
          - Se llama al declarar un objeto sin argumentos: `MiClase obj;`
        - **Constructor de copia:**
          - Crea un **nuevo objeto** que sea una copia exacta de un **objeto existente**.
          - Acepta **un único parámetro**: una referencia constante al objeto del mismo tipo que se va a copiar.
          - Ejemplo: `MiClase(const MiClase& otro);`
          - Se llama al inicializar un nuevo objeto con otro existente: `MiClase obj2 = obj1;` o `MiClase obj2(obj1);`
      - **Modificadoras (setters):**  Permiten **modificar el valor** de los atributos (privados o protegidos) de un objeto.
      - **Selectoras (getters):** Permiten **consultar u obtener el valor** de los atributos (privados o protegidos) de un objeto.

- ### Guardar con Git y subir a Github

  1. Se va a usar un solo repositorio en el que **versionar por semanas** y mantener cada una **aislada y documentada** en Github:

     ```css
     robot-simulator/
     │
     ├── semana1/
     │   ├── src/
     │   ├── include/
     │   ├── build/
     │   └── README.md
     │
     ├── semana2/
     │   ├── src/
     │   ├── include/
     │   ├── build/
     │   └── README.md
     │
     └── README.md   ← resumen general del proyecto
     ```

  Además, cada semana tiene su propio CMakeLists.txt

  2. Una vez hecho esto, se incializa git con `git init` en la carpeta robot-simulator.
  
  3. Crear la carpeta semanaX y todo lo necesario en su interior.
  
  4. Desde la raíz del proyecto (`robot-simulator`), ejecutar:
     - `git add .`
     - `git commit -m "Semana 1: Repaso de C++ básico y estructura del proyecto"` (en este caso).
  
  5. Para subirlo a Github:
  
     1. Crear un nuevo repositorio vacío en GitHub ( `robot-simulator`).
  
     2. Vincularlo en la terminal con:
  
        ```bash
        git remote add origin https://github.com/TU_USUARIO/robot-simulator.git
        git branch -M main
        git push -u origin main
        ```
  
        

