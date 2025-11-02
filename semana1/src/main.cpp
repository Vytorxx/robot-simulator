#include "Robot.h"  // incluir la interfaz de Robot
#include <iostream> // para std::cout

using namespace std; // para el repaso: evita escribir std:: cada vez.
// Nota: nunca uses 'using namespace std;' en headers. En .cpp ocasionalmente está bien,
// pero mucha gente prefiere escribir std:: explícitamente para claridad.

int main() {
    // 'auto' deduce el tipo a partir de la expresión de la derecha.
    // Aquí deduce robots::Robot.
    auto r = robots::Robot("Modularex", 1);

    // Llamamos al método que imprime por pantalla
    r.say_hello();

    // 'auto' deduce 'int' para id.
    auto id = r.get_id();
    cout << "ID recibido en main: " << id << endl;

    return 0; // indica terminación exitosa del programa
}
