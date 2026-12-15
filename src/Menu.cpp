#include "Menu.h"
#include <iostream>
#include <string>

void Menu::opcionCrearUsuario(Usuario usuarioArreglo[], int indice) {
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
    // //Salidas y entradas de terminal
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

    usuarioArreglo[indice] = u;
}
