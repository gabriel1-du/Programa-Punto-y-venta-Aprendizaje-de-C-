#pragma once

#include <array>
#include "../models/Usuario.h"

class Menu {
public:

    //otros metodos
    void listarUsuarios(const std::array<Usuario, 5>& usuarios);

    bool iniciarSesion(
    std::array<Usuario, 5> &usuarios,
    std::string nombreUsuario,
    std::string apellidoUsuario);

};
