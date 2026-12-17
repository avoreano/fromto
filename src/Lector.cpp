#include "Lector.h"
#include <fstream>

bool cargarEnlaces(const std::string& ruta, const Articulos& articulos, Grafo* grafo) {
    std::ifstream archivo(ruta);
    if (!archivo) return false;
    std::string origen, destino;
    while (archivo >> origen >> destino) {
        int u = articulos.indice(origen);
        int v = articulos.indice(destino);
        if (u < 0 || v < 0) return false;
        if (grafo) grafo->agregarArco(u, v);
    }
    return true;
}