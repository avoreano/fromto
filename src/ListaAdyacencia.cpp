#include "ListaAdyacencia.h"

void ListaAdyacencia::agregarArco(int origen, int destino) {
    listas_[origen].push_back(destino);
}

void ListaAdyacencia::vecinos(int u, std::vector<int>& salida) const {
    salida = listas_[u];
}