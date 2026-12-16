#include "../../include/menus/MenuUsuarios.h"
#include <iostream>
#include <string>

void MenuUsuarios::opcionCrearUsuario(std::array<Usuario, 5>& usuarios, int indice) {
    //setteo del indice
    int id = indice + 1;

    //inicializacion de un usuario vacio
    Usuario u;
    //inicializacion de variables de usuario
    std::string nombre = "";
    std::string apellido = "";
    std::string contrasenia = "";
    bool admin = false;

    //Salidas y entradas de terminal
    std::cout << "Ingrese el nombre \n";
    std::getline(std::cin, nombre);

    std::cout << "Ingrese el apellido \n";
    std::getline(std::cin, apellido);

    std::cout << "Ingrese la contraseña \n";
    std::getline(std::cin, contrasenia);

    //Setteo
    u.setId(id);
    u.setNombre(nombre);
    u.setApellido(apellido);
    u.setContrasenia(contrasenia);
    u.setPermisoAdmin(admin);

    //impresión de mensaje
    std::cout << "Nuevo usuario creado \n";
    std::cout << "Id : " << u.getId() << "\n";
    std::cout << "Nombre : " << u.getNombre() << "\n";
    std::cout << "Apellido : " << u.getApellido() << "\n";

    //transformacion de contrasenia a *
    std::string asteriscos = "";
    for (size_t i = 0; i < u.getContrasenia().length(); i++) {
        asteriscos += "*";
    }
    std::cout << "Contrasenia : " << asteriscos << "\n";

    //aviso de administrador
    if (u.getPermisoAdmin() == true) {
        std::cout << "Usted cuenta con permiso de administrador \n";
    } else {
        std::cout << "Usted no contara con permiso de administrador \n";
    }

    usuarios[indice] = u;
}

void MenuUsuarios::listarUsuarios(const std::array<Usuario, 5>& usuarios) {
    int cantidad = 0;

    // Contar usuarios registrados (los vacíos tienen id = 0)
    for (size_t i = 0; i < usuarios.size(); i++) {
        if (usuarios[i].getId() != 0) {
            cantidad++;
        }
    }

    if (cantidad == 0) {
        std::cout << "No hay usuarios registrados.\n";
        return;
    }

    std::cout << "---- Lista de usuarios ----\n";
    for (size_t i = 0; i < usuarios.size(); i++) {
        if (usuarios[i].getId() != 0) {
            std::cout << "---------------------------\n";
            std::cout << "ID: " << usuarios[i].getId() << "\n";
            std::cout << "Nombre: " << usuarios[i].getNombre() << "\n";
            std::cout << "Apellido: " << usuarios[i].getApellido() << "\n";
        }
    }
}


void MenuUsuarios::eliminarUsuario(
    //parametros
    std::array<Usuario, 5>& usuarios,
    std::string& nombre)
{
    //inicialzamos un objeto Usuario para usar el metodo
    Usuario usuario;

    return usuario.eliminarUsuario(usuarios, nombre);

};
