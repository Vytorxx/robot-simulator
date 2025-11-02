cmake_minimum_required(VERSION 3.10)
# Indica la versión mínima de CMake requerida para procesar este proyecto.
# CMake 3.10 soporta las características que usamos (por ejemplo CXX standard variables).
# Si el usuario tiene una versión anterior CMake fallará y pedirá actualizar.

project(robot_simulator VERSION 0.1 LANGUAGES CXX)
# Define el nombre del proyecto "robot_simulator", su versión opcional 0.1 y
# declara que el lenguaje del proyecto es C++ (CXX).

# Usar C++17
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
# Le dice a CMake que exija al compilador usar C++17.
# CMAKE_CXX_STANDARD_REQUIRED ON hace que si el compilador no soporta C++17,
# la configuración falle en vez de bajar a otra versión.

# Incluir headers
include_directories(${PROJECT_SOURCE_DIR}/include)
# Añade ${PROJECT_SOURCE_DIR}/include a la lista de rutas de inclusión (-I...).
# Eso le dice a CMake: “Agrega la carpeta /ruta/al/proyecto/robot-sim/include a las rutas
# donde el compilador buscará headers (.h).”
# PROJECT_SOURCE_DIR es una variable interna de CMake (no la defines tú) que almacena 
# la ruta absoluta del directorio raíz del proyecto, es decir, el directorio donde está 
# el archivo CMakeLists.txt principal de tu proyecto.

# NOTA: es una forma simple y funciona. En "modern CMake" preferimos
# target_include_directories( ... ) para asociar includes a un target concreto.

# Fuentes
set(SOURCES
    src/main.cpp
    src/Robot.cpp
)
# Define una variable llamada SOURCES que contiene la lista de archivos fuente.
# Facilita añadir/quitar archivos sin repetir líneas largas.

add_executable(semana1 ${SOURCES})
# Crea un target ejecutable llamado "robot_sim" a partir de los archivos en SOURCES.
# CMake generará las reglas para compilar cada .cpp a .o y luego linkar en un ejecutable.
