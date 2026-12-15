#include "../include/Usuario.h"

// Constructor por defecto: usuario vacío
Usuario::Usuario()
    : id(0), nombre(""), apellido("") {}

// Constructor con datos
Usuario::Usuario(int a, const std::string& b, const std::string& c)
    : id(a), nombre(b), apellido(c) {}

//Metodo para crear un usuario
Usuario Usuario::crearUsuario(
    int id,
    const std::string& nombre,
    const std::string& apellido
){
    return Usuario(id,nombre,apellido);
};
