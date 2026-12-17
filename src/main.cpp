#include <iostream>
#include <string>
#include <array>
#include "../include/menus/MenuUsuarios.h"


int main() {

    //Inicializacion de variables
    std::string texto = "";
    bool ejecutando = true;
    int indice = 0;

    //Inicializacion de objetos
    MenuUsuarios menuUsuarios;

    //arreglo de usuarios
    std::array<Usuario, 5> usuarios{};

    while (ejecutando){
        //Menu
        std::cout << "---- Menu ----\n";
        std::cout << "1.- Seccion Usuarios\n";
        std::cout << "2.- Seccion Productos\n";
        std::cout << "3.- Salir\n";
        std::cout << "Seleccione una opcion: ";

        //Entrada por terminal
        std::getline(std::cin, texto);

        //Selección de opcion
        if (texto == "1") {
            bool enUsuarios = true;

            while (enUsuarios) {
                //menu de seccion de usuarios
                std::cout << "----Menu seccion usuarios---\n";
                std::cout << "1.- Crear un usuario\n";
                std::cout << "2.- Listar usuarios\n";
                std::cout << "3.- Eliminar un usuario\n";
                std::cout << "4.- Editar nombre y apellido\n";
                std::cout << "5.- Editar contrasenia\n";
                std::cout << "6.- Volver\n";
                std::cout << "Seleccione una opcion: ";

                //entrada por terminal seccion usuarios
                std::getline(std::cin , texto);

                if (texto == "1") {
                    if (indice < static_cast<int>(usuarios.size())) {
                        menuUsuarios.opcionCrearUsuario(usuarios, indice);
                        indice++;
                    } else {
                        std::cout << "No hay espacio para mas usuarios\n";
                    }
                } else if (texto == "2") {
                    menuUsuarios.listarUsuarios(usuarios);
                } else if (texto == "3") {
                    menuUsuarios.eliminarUsuario(usuarios);
                } else if (texto == "4") {
                    menuUsuarios.editarNombreApellido(usuarios);
                } else if(texto == "5") {
                    menuUsuarios.editarContrasenia(usuarios);

                } else if (texto == "6") {
                    //volver al menu principal
                    enUsuarios = false;
                }
                else {
                    std::cout << "Opcion invalida\n";
                }
            }

        } else if (texto == "3") {
            std::cout << "Saliendo del programa \n";
            ejecutando = false;
        } else if (texto == "2") {
            std::cout << "Seccion productos (pendiente)\n";
        } else {
            std::cout << "Opcion invalida\n";
        }
    }
    return 0;

};
