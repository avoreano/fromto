#include "Articulos.h"
#include "Lector.h"
#include "ListaAdyacencia.h"
#include <iostream>

int main() {
    Articulos articulos;
    if (!articulos.cargar("data/articulos.txt")) {
        std::cerr << "no se pudo leer el archivo data/articulos.txt\n";
        return 1;
    }
    ListaAdyacencia grafo(articulos.cantidad());
    if (!cargarEnlaces("data/enlaces.txt", articulos, &grafo)) {
        std::cerr << "no se pudo leer el archivo data/enlaces.txt\n";
        return 1;
    }
    std::cout << articulos.cantidad() << " articulos cargados\n";
}