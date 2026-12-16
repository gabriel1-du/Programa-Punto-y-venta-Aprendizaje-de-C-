#include "../../include/models/Usuario.h"
#include <iostream>

// Constructor por defecto: usuario vacío
Usuario::Usuario()
    : id(0), nombre(""), apellido(""), contrasenia(""), permisoAdmin(false) {}

// Constructor con datos
Usuario::Usuario(
    int id,
    const std::string& nombre,
    const std::string& apellido,
    const std::string& contrasena,
    bool permisoAdmin)
    : id(id),
      nombre(nombre),
      apellido(apellido),
      contrasenia(contrasena),
      permisoAdmin(permisoAdmin) {}

// Metodo para crear un usuario
Usuario Usuario::crearUsuario(
    int id,
    const std::string& nombre,
    const std::string& apellido,
    const std::string& contrasenia,
    bool permisoAdmin) {
    return Usuario(id, nombre, apellido, contrasenia, permisoAdmin);
}

//Metodo para eliminar un usuario
void Usuario::eliminarUsuario(std::array<Usuario, 5>& usuarios, const std::string& nombre) {
    for (size_t i = 0; i < usuarios.size(); i++) {
        // Se busca el usuario por nombre
        if (usuarios[i].getNombre() == nombre) {
            usuarios[i] = Usuario(); // deja el usuario vacío (lo elimina del arreglo)
            std::cout << "Usuario con nombre : " << nombre << " eliminado exitosamente\n";
            return;
        }
    }

    std::cout << "No se encontro un usuario con nombre : " << nombre << "\n";
}
