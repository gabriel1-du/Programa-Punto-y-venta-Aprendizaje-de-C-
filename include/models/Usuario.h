#pragma once
#include <array>
#include <streambuf>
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


    // Metodos estaticos
    static Usuario crearUsuario(
        int id,
        const std::string& nombre,
        const std::string& apellido,
        const std::string& contrasenia,
        const bool permisoAdmin
    );


    static bool eliminarUsuario(
        std::array<Usuario, 5>& usuarios,
        const std::string& nombre
    );

    static int buscarPorNombreApellido(
        const std::array<Usuario, 5>& usuarios,
        const std::string& nombre,
        const std::string& apellido
    );

    static void editarNombreApellido(
        std::array<Usuario, 5>& usuarios,
        int indice,
        const std::string& nuevoNombre,
        const std::string& nuevoApellido
    );

    static void editarContrasenia(
        std::array<Usuario, 5>& usuarios,
        int indice,
        const std::string& contrasenia
    );

    // Retorna la posicion del usuario en el arreglo, o -1 si no existe
    static int localizadorUsuarios(
        const std::array<Usuario, 5>& usuarios,
        const std::string& nombre,
        const std::string& apellido
    );

    // true en caso de cumplir , false en caso de lo contrario
    static bool inicarSesion(
        std::array<Usuario, 5>& usuarios,
        std::string nombreUsuario,
        std::string nombreApelido
    );

};//fin de la clase
