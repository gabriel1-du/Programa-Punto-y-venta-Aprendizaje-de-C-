
#include "User.h"
#include <iostream>


// Lista de inicialización: asigna los atributos directamente
User::User(int Id, const std::string& Name, const std::string& LastName, const std::string& Password)
    : Id(Id), Name(Name), LastName(LastName), Password(Password) {}

int User::getId() const { return Id; }
std::string User::getName() const { return Name; }
std::string User::getLastname() const { return LastName; }
std::string User::getPassword() const { return Password; }

void User::Presentacion() const{
    std::cout << "Hola , mi nombre es " << Name << "\n";
}
