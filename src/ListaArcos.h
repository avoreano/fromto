#pragma once
#include "Grafo.h"
#include <utility>

class ListaArcos : public Grafo {
public:
    explicit ListaArcos(int n) : Grafo(n) {}
    void agregarArco(int origen, int destino) override;
    void vecinos(int u, std::vector<int>& salida) const override;

private:
    std::vector<std::pair<int, int>> arcos_;
};