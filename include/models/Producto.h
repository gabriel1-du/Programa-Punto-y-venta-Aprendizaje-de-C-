#pragma once

#include <array>
#include <string>

class Producto {
private:
    // Atributos
    int idProducto;
    std::string nombreProducto;
    int cantidad;
    int precio;

public:
    // Constructores
    Producto();

    Producto(
        int idProducto,
        const std::string& nombreProducto,
        int cantidad,
        int precio
    );

    // Getters
    int getIdProducto() const { return idProducto; }
    std::string getNombreProducto() const { return nombreProducto; }
    int getCantidad() const { return cantidad; }
    int getPrecio() const { return precio; }

    // Setters
    void setIdProducto(int idProducto) { this->idProducto = idProducto; }
    void setNombreProducto(const std::string& nombreProducto) {
        this->nombreProducto = nombreProducto;
    }
    void setCantidad(int cantidad) { this->cantidad = cantidad; }
    void setPrecio(int precio) { this->precio = precio; }

    // Metodos
    static Producto agregarProducto(
        std::array<Producto, 5>& productos,
        const std::string& nombreProducto,
        int cantidad,
        int precio
    );
};
