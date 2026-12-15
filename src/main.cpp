#include <iostream>
#include <string>
#include "../include/Menu.h"

int main() {

    //Inicializacion de variables
    std::string texto = "";
    bool ejecutando = true;
    int indice = 0;

    //Inicializacion de objetos
    Menu menu;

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
            if (indice < 5) {
                menu.opcionCrearUsuario(usuarioArreglo, indice);
                indice++;
            } else {
                std::cout << "No hay espacio para mas usuarios\n";
            }
        } else if (texto == "2") {
            std::cout << "Saliendo del programa \n";
            ejecutando = false;
        }
    }
    return 0;

};
