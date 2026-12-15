#include <string>
using namespace std;

class Usuario{

    private:
        //atributos
        int id;
        std::string nombre;
        std::string apellido;

    public:
        //constructor
        Usuario();

        Usuario(int a , const std::string&b , const std::string&c);

        //getters
        int getId() {return id;}
        string getNombre() {return nombre;}
        string getApellido() {return apellido;}

        //setters
        void setNombre(string a) {nombre = a;}
        void setApellido(string b) {apellido = b;}
        void setId(int c) {id = c;}

        //Metodos estaticos
        static Usuario crearUsuario(
            int id,
            const std::string& nombre,
            const std::string& apellido
        );




};
