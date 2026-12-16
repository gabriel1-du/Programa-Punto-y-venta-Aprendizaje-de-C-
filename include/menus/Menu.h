#pragma once

#include <array>
#include "../models/Usuario.h"

class Menu {
public:
    //Seccion de usuarios
    void opcionCrearUsuario(std::array<Usuario, 5>& usuarios, int indice);

    //otros metodos
    void listarUsuarios(const std::array<Usuario, 5>& usuarios);
};
