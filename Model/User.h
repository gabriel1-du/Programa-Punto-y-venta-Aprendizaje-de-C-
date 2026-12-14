
#pragma once // Evita errores si este archivo se incluye varias veces
#include <ctime>
#include <string>
#include <thread>

class User{

private:
    int Id;
    //nombres
    std::string Name;
    std::string LastName;
    std::string Password;

public:
    //Constructor
    User(int id, const std::string& name, const std::string& lastname, const std::string& password);


    //Getters
    int getId() const;
    std::string getName() const;
    std::string getLastname() const;
    std::string getPassword() const;

    //Metodos
    void Presentacion() const;
};
