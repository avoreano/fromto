#include "ListaArcos.h"

void ListaArcos::agregarArco(int origen, int destino) {
    arcos_.emplace_back(origen, destino);
}

void ListaArcos::vecinos(int u, std::vector<int>& salida) const {
    salida.clear();
    for (const auto& arco : arcos_) {
        if (arco.first == u) salida.push_back(arco.second);
    }
}