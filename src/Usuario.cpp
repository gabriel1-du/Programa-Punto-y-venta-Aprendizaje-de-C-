#include "../include/Usuario.h"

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

//Metodo para mostrar todos los usuarios
