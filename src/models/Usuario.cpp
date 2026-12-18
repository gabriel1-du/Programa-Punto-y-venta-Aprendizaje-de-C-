#include "../../include/models/Usuario.h"
#include <cstddef>
#include <iostream>
#include <string>

// Constructor por defecto: usuario vacío
Usuario::Usuario()
    : id(0),
      nombre(""),
      apellido(""),
      contrasenia(""),
      permisoAdmin(false) {}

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

// Metodo para crear un usuario (misma logica que Producto::agregarProducto)
Usuario Usuario::crearUsuario(
    std::array<Usuario, 5>& usuarios,
    const std::string& nombre,
    const std::string& apellido,
    const std::string& contrasenia,
    bool permisoAdmin) {

    for (std::size_t i = 0; i < usuarios.size(); i++) {
        if (usuarios[i].getId() == 0) {
            Usuario usuarioCreado(
                static_cast<int>(i) + 1,
                nombre,
                apellido,
                contrasenia,
                permisoAdmin
            );

            usuarios[i] = usuarioCreado;
            return usuarioCreado;
        }
    }

    return Usuario();
}

// Metodo para eliminar un usuario (solo logica, sin I/O)
bool Usuario::eliminarUsuario(std::array<Usuario, 5>& usuarios, const std::string& nombre) {
    for (size_t i = 0; i < usuarios.size(); i++) {
        // Se busca el usuario por nombre
        if (usuarios[i].getNombre() == nombre) {
            usuarios[i] = Usuario(); // deja el usuario vacío (lo elimina del arreglo)
            return true;
        }
    }

    return false;
}

int Usuario::buscarPorNombreApellido(
    const std::array<Usuario, 5>& usuarios,
    const std::string& nombre,
    const std::string& apellido) {
    for (size_t i = 0; i < usuarios.size(); i++) {
        if (usuarios[i].getNombre() == nombre && usuarios[i].getApellido() == apellido) {
            return static_cast<int>(i);
        }
    }

    return -1;
}

// Metodo para editar nombre y apellido (solo logica, sin I/O)
void Usuario::editarNombreApellido(
    std::array<Usuario, 5>& usuarios,
    int indice,
    const std::string& nuevoNombre,
    const std::string& nuevoApellido) {
    if (indice < 0 || indice >= static_cast<int>(usuarios.size())) {
        return;
    }

    usuarios[indice].setNombre(nuevoNombre);
    usuarios[indice].setApellido(nuevoApellido);
}

void Usuario::editarContrasenia(
    std::array<Usuario, 5>& usuarios,
    int indice,
    const std::string& contrasenia){

        if (indice < 0 || indice >= static_cast<int>(usuarios.size())) {
            return;
        }

        usuarios[indice].setContrasenia(contrasenia);

};

int Usuario::localizadorUsuarios(
    const std::array<Usuario, 5>& usuarios,
    const std::string& nombre,
    const std::string& apellido) {

    for (size_t i = 0; i < usuarios.size(); i++) {
        if (usuarios[i].getNombre() == nombre && usuarios[i].getApellido() == apellido) {
            return static_cast<int>(i); // retorna la posicion del objeto encontrado
        }
    }

    return -1; // no se encontro ningun usuario que coincida
}


bool Usuario::inicarSesion(
    std::array<Usuario, 5> &usuarios,
    std::string nombreUsuario,
    std::string nombreApellido
    ){

    //inicializacion de variables
    std::string textoContrasenia = "";

    for (size_t i = 0; i < usuarios.size(); i++) {
        if (usuarios[i].getNombre() == nombreUsuario &&
            usuarios[i].getApellido() == nombreApellido) {

                std::cout << "Usuario encontrado, ingrese la contrasenia : \n";
                std::getline(std::cin, textoContrasenia);

                if (usuarios[i].getContrasenia() == textoContrasenia){

                    return true; // Coincide: sale del bucle y retorna true
                }
        }
    }
    // Solo llega aquí si revisó los 5 espacios y ninguno coincidió
    return false;
}
