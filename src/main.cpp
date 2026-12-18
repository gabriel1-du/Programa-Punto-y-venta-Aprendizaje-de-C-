#include <iostream>

#include <string>
#include <array>
#include "../include/menus/MenuUsuarios.h"
#include "../include/menus/Menu.h"

int main() {

    // Inicializacion de variables
    bool ejecutando = true;

    // Convierte la entrada de terminal a int para poder usar switch
    auto leerOpcion = []() -> int {
        std::string entrada;
        std::getline(std::cin, entrada);

        try {
            return std::stoi(entrada);
        } catch (...) {
            return -1;
        }
    };

    // Inicializacion de objetos
    MenuUsuarios menuUsuarios;
    Menu menu;

    // Arreglo de usuarios
    std::array<Usuario, 5> usuarios{};
    usuarios[0] = Usuario(1, "Karin", "Kanzuki", "money", true);

    // Programa
    while (ejecutando) {

        // Menu login
        std::cout << "-----Bienvenido----\n";
        std::cout << "1.- Iniciar Sesion\n";
        std::cout << "2.- Salir\n";
        std::cout << "Seleccione una opcion: ";

        int opcionLogin = leerOpcion();

        switch (opcionLogin) {
        case 1: {
            // Inicializando variables
            std::string nombreUsuario = "";
            std::string apellidoUsuario = "";

            std::cout << "Ingrese nombre del usuario \n";
            std::getline(std::cin, nombreUsuario);

            std::cout << "Ingrese el apellido del usuario \n";
            std::getline(std::cin, apellidoUsuario);

            bool inicioVerificacion = menu.iniciarSesion(
                usuarios,
                nombreUsuario,
                apellidoUsuario);

            if (inicioVerificacion == true) {
                bool sesionActiva = true;

                while (sesionActiva) {
                    // Menu principal
                    std::cout << "---- Menu ----\n";
                    std::cout << "1.- Seccion Usuarios\n";
                    std::cout << "2.- Seccion Productos\n";
                    std::cout << "3.- Salir\n";
                    std::cout << "Seleccione una opcion: ";

                    int opcionMenu = leerOpcion();

                    switch (opcionMenu) {
                    case 1: {
                        bool enUsuarios = true;

                        while (enUsuarios) {
                            // Menu de seccion de usuarios
                            std::cout << "----Menu seccion usuarios---\n";
                            std::cout << "1.- Crear un usuario\n";
                            std::cout << "2.- Listar usuarios\n";
                            std::cout << "3.- Eliminar un usuario\n";
                            std::cout << "4.- Editar nombre y apellido\n";
                            std::cout << "5.- Editar contrasenia\n";
                            std::cout << "6.- Volver\n";
                            std::cout << "Seleccione una opcion: ";

                            int opcionUsuarios = leerOpcion();

                            switch (opcionUsuarios) {
                            case 1:
                                menuUsuarios.opcionCrearUsuario(usuarios);
                                break;
                            case 2:
                                menuUsuarios.listarUsuarios(usuarios);
                                break;
                            case 3:
                                menuUsuarios.eliminarUsuario(usuarios);
                                break;
                            case 4:
                                menuUsuarios.editarNombreApellido(usuarios);
                                break;
                            case 5:
                                menuUsuarios.editarContrasenia(usuarios);
                                break;
                            case 6:
                                // Volver al menu principal
                                enUsuarios = false;
                                break;
                            default:
                                std::cout << "Opcion invalida\n";
                                break;
                            }
                        }
                        break;
                    }
                    case 2:
                        std::cout << "Seccion productos (pendiente)\n";
                        break;
                    case 3:
                        std::cout << "Saliendo del programa \n";
                        sesionActiva = false;
                        ejecutando = false;
                        break;
                    default:
                        std::cout << "Opcion invalida\n";
                        break;
                    }
                }
            } else {
                std::cout << "Inicio de sesion fallido. Volviendo al menu inicial...\n";
            }
            break;
        }
        case 2:
            std::cout << "Saliendo del programa \n";
            ejecutando = false;
            break;
        default:
            std::cout << "Opcion invalida\n";
            break;
        }
    }

    return 0;
};
