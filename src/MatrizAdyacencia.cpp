#include "MatrizAdyacencia.h"

void MatrizAdyacencia::agregarArco(int origen, int destino) {
    celdas_[static_cast<size_t>(origen) * n_ + destino] = 1;
}

void MatrizAdyacencia::vecinos(int u, std::vector<int>& salida) const {
    salida.clear();
    size_t inicio = static_cast<size_t>(u) * n_;
    for (int v = 0; v < n_; ++v) {
        if (celdas_[inicio + v]) salida.push_back(v);
    }
}