#pragma once
#include "Grafo.h"

// Matriz n x n guardada en un solo arreglo contiguo, un byte por celda.
class MatrizAdyacencia : public Grafo {
public:
    explicit MatrizAdyacencia(int n)
        : Grafo(n), celdas_(static_cast<size_t>(n) * n, 0) {}
    void agregarArco(int origen, int destino) override;
    void vecinos(int u, std::vector<int>& salida) const override;

private:
    std::vector<unsigned char> celdas_;
};