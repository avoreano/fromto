#pragma once
#include <vector>

class Grafo {
public:
    explicit Grafo(int n) : n_(n) {}
    virtual ~Grafo() = default;

    int vertices() const { return n_; }
    virtual void agregarArco(int origen, int destino) = 0;
    virtual void vecinos(int u, std::vector<int>& salida) const = 0;

protected:
    int n_;
};