#pragma once
#include "Grafo.h"

class ListaAdyacencia : public Grafo {
public:
    explicit ListaAdyacencia(int n) : Grafo(n), listas_(n) {}
    void agregarArco(int origen, int destino) override;
    void vecinos(int u, std::vector<int>& salida) const override;

private:
    std::vector<std::vector<int>> listas_;
};