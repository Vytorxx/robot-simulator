#include "Robot.h"    // Incluir la declaración de la clase
#include <utility>    // std::move

// std::move no mueve nada por sí mismo, aunque su nombre lo diga 😅
// Lo que hace es convertir una variable “normal” (lvalue) en una variable 
// que el compilador puede tratar como “temporal” (rvalue).

/*

Sin std::move:

  std::string a = "Hola";
  std::string b = a;   // COPIA el texto "Hola"

Con std::move:

  std::string a = "Hola";
  std::string b = std::move(a);  // MUEVE el texto "Hola"

Después del move, la variable a queda vacía (o con contenido indefinido pero válido),
y b se queda con los datos originales sin hacer copia.

*/

// Definiciones de miembros dentro del namespace 'robots'
namespace robots {

// Constructor — aquí implementamos la inicialización de miembros
Robot::Robot(std::string name, int id) //initializer list:
  : name_(std::move(name)), // inicializa name_ moviendo el argumento 'name'
    id_(id)                 // inicializa id_ con el valor 'id'
{
    // El cuerpo del constructor está vacío porque ya inicializamos los miembros arriba.
    // Usar initializer list es preferible a asignar dentro del cuerpo, especialmente para objetos
    // como std::string (evita doble construcción).
}

void Robot::say_hello() const {
    // Muestra un saludo por consola usando std::cout.
    // std::endl inserta un salto de línea y vacía el buffer (flush).
    std::cout << "Hola, soy " << name_ << " (ID: " << id_ << ")" << std::endl;
}

int Robot::get_id() const {
    // Getter sencillo — devuelve el id_
    return id_;
}

} // namespace robots
