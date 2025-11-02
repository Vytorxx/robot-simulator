#ifndef ROBOT_H
#define ROBOT_H

// Guards de inclusión (include guard):
// Evitan que el contenido de este header se incluya más de una vez
// durante la compilación de un único archivo objeto (.o).
// Si se incluyera dos veces sin guards, produciría errores de redefinición.

#include <string>   // std::string
#include <iostream> // std::ostream, std::cout (aunque en headers conviene evitar iostream)

namespace robots { // Encapsulamos en un namespace para evitar colisiones globales.

// Declaración de la clase Robot (solo la interfaz, sin implementación).
// Las definiciones de funciones miembros van en Robot.cpp.
class Robot {
public:
    // Constructor público: crea un Robot con un nombre y un id.
    // Recibimos std::string por valor para permitir tanto l-values como r-values.
    Robot(std::string name, int id);

    // Método const: garantiza no mutar el objeto.
    void say_hello() const;

    // Getter: devuelve el id (const garantiza que no modifica nada).
    int get_id() const;

private:
    // Miembros privados (encapsulación): solo los métodos de la clase pueden acceder directamente.
    std::string name_; // nombre del robot; sufijo _ para distinguir miembros
    // la variable anterior sería de instancia, puesto que cada objeto tendría su propia copia
    // para ser de clase, tendría que ser declarada como static
    
    int id_;           // identificador del robot
};

} // namespace robots

#endif // ROBOT_H
