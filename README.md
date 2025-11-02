# 🤖 Simulador de Robots Modulares

Hace tiempo que no programaba en C++ y, como lenguaje de programación orientado a objetos, es necesario para ingenieros en robótica. 

Es por ello que estoy construyendo un entorno modular en C++ para simular el comportamiento básico de robots (sensores, actuadores y controladores), que después me servirá como base para añadir elementos y herramientas y aprenderlos, como ROS, control, IA y visión por computador sobre una arquitectura profesional.

Este proyecto se ha desarrollado en un entorno de desarrollo en Ubuntu, para facilitar elementos como la compilación o la instalación de cualquier versión o librería necesaria.

## 📅 Estructura

- `semana1/` → Entorno y fundamentos de C++
- `semana2/` → (pendiente)
- `semana3/` → (pendiente)

Cada semana incluye:
- Código fuente (`src/`, `include/`)
- Archivos de configuración (`CMakeLists.txt`)
- Un `README.md` explicativo

## 🛠️ Cómo compilar

Cada semana es independiente:

cd semanaX/build
cmake ..
make
./semanaX

## Para crear más semanas

cp -r semanaX semanaY

Siempre que copies un proyecto CMake a otra ubicación o lo renombres, haz esto:

```cmake
rm -rf build
mkdir build
cd build
cmake ..
make`
```

Esto garantiza que CMake reconfigure todo con las nuevas rutas.

Haz los cambios correspondientes en la semana Y, y después vuelve a guardar el proyecto desde la rama base:

```cmake
git add .
git commit -m "Semana Y: ..."
```
