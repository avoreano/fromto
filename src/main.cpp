#include "Articulos.h"
#include <iostream>

int main() {
    Articulos articulos;
    if (!articulos.cargar("data/articulos.txt")) {
        std::cerr << "no se pudo leer el archivo /articulos.txt\n";
        return 1;
    }
    std::cout << articulos.cantidad() << " articulos\n";
}