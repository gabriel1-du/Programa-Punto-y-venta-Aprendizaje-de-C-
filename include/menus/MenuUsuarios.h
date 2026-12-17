#pragma once

#include <array>
#include "../models/Usuario.h"

class MenuUsuarios {
public:

    void opcionCrearUsuario(std::array<Usuario, 5>& usuarios, int indice);
    void listarUsuarios(const std::array<Usuario, 5>& usuarios);
    void eliminarUsuario(std::array<Usuario, 5>& usuarios);
    void editarNombreApellido(std::array<Usuario, 5>& usuarios);
    void editarContrasenia(std::array<Usuario, 5> &usuarios);

};
