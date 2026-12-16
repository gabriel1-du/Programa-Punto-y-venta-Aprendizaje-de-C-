#pragma once
#include <array>
#include <string>

class Usuario {
private:
    // Atributos
    int id;
    std::string nombre;
    std::string apellido;
    std::string contrasenia;
    bool permisoAdmin;

public:
    // Constructores
    Usuario(); //contructor vacio

    Usuario(
        int id,
        const std::string& nombre,
        const std::string& apellido,
        const std::string& contrasena,
        const bool permisoAdmin);

    // Getters
    int getId() const { return id; }
    std::string getNombre() const { return nombre; }
    std::string getApellido() const { return apellido; }
    std::string getContrasenia() const {return contrasenia;}
    bool getPermisoAdmin() const {return permisoAdmin;}

    // Setters
    void setId(int id) { this->id = id; }
    void setNombre(const std::string& nombre) { this->nombre = nombre; }
    void setApellido(const std::string& apellido) { this->apellido = apellido; }
    void setContrasenia(const std::string contrasenia) { this -> contrasenia = contrasenia;}
    void setPermisoAdmin(const bool permisoAdmin) {this -> permisoAdmin = permisoAdmin;}


    // Metodo estatico
    static Usuario crearUsuario(
        int id,
        const std::string& nombre,
        const std::string& apellido,
        const std::string& contrasenia,
        const bool permidoAdmin
    );

    static void eliminarUsuario(
        //const int idUsuario,
        std::array<Usuario, 5>& usuarios,
        const std::string& nombre
    );

};//fin de la clase
