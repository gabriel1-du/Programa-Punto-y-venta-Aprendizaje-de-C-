#include <iostream>
#include <string>
#include "../include/Usuario.h"

int main() {

    //Inicicialziacion de variables
    std::string texto = "";
    bool ejecutando = true;

    //arreglo de usuarios
    Usuario usuarioArreglo[5];

    while (ejecutando){
        //Menu
        std::cout << "---- Menu ----\n";
        std::cout << "1.- Crear Usuario\n";
        std::cout << "2.- Salir\n";
        std::cout << "Seleccione una opcion: ";

        //Entrada por terminal
        std::getline(std::cin, texto);

        //Selección de opcion
        if (texto == "1") {
            //inicializacion de variables
            int id = 1;
            std::string nNombre = "";
            std::string nApellido = "";
            //Salidas y entradas de terminal
            std::cout << "Ingrese el nombre";
            std::getline(std::cin, nNombre);

            std::cout << "Ingrese el apellido";
            std::getline(std::cin, nApellido);

            //cracion de un objeto usuario
            Usuario u;

            //Setteo
            u.setId(id);
            u.setNombre(nNombre);
            u.setApellido(nApellido);

            //impresión de mensaje}
            std::cout << "Nuevo usuario cread \n";
            std::cout << "Id : " << u.getId() << "\n";
            std::cout << "Nombre : " << u.getNombre() << "\n";
            std::cout << "Apellido : " << u.getApellido() << "\n";

            usuarioArreglo[0] = u;
            } else if (texto == "2"){

                std::cout << "Saliendo del programa \n";
                ejecutando = false;
            }
    }
    return 0;

};
