#include "../../include/menus/Menu.h"
#include <iostream>
#include <string>
#include "../../include/models/Usuario.h"

void Menu::listarUsuarios(const std::array<Usuario, 5>& usuarios) {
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




bool Menu::iniciarSesion(
    std::array<Usuario, 5> &usuarios,
    std::string nombreUsuario,
    std::string apellidoUsuario) {

    // Usa los datos recibidos desde main y delega la verificacion a Usuario
    return Usuario::inicarSesion(usuarios, nombreUsuario, apellidoUsuario);
}
