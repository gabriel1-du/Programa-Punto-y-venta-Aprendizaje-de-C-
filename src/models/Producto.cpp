#include "../../include/models/Producto.h"
#include <cstddef>
#include <string>

// Constructor vacio
Producto::Producto()
    : idProducto(0),
      nombreProducto(""),
      cantidad(0),
      precio(0) {}

// Constructor con datos
Producto::Producto(
    int idProducto,
    const std::string& nombreProducto,
    int cantidad,
    int precio)
    : idProducto(idProducto),
      nombreProducto(nombreProducto),
      cantidad(cantidad),
      precio(precio) {}

// Metodos
Producto Producto::agregarProducto(
    std::array<Producto, 5>& productos,
    const std::string& nombreProducto,
    int cantidad,
    int precio) {

    for (std::size_t i = 0; i < productos.size(); i++) {
        if (productos[i].getIdProducto() == 0) {
            Producto productoCreado(
                static_cast<int>(i) + 1,
                nombreProducto,
                cantidad,
                precio
            );

            productos[i] = productoCreado;
            return productoCreado;
        }
    }

    return Producto();
}
