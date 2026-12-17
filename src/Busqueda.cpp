#include "Busqueda.h"
#include <algorithm>
#include <queue>

namespace {
std::vector<int> reconstruir(const std::vector<int>& padre, int origen, int destino) {
    std::vector<int> camino;
    for (int v = destino; v != origen; v = padre[v]) camino.push_back(v);
    camino.push_back(origen);
    std::reverse(camino.begin(), camino.end());
    return camino;
}

}

std::vector<int> bfs(const Grafo& grafo, int origen, int destino) {
    if (origen == destino) return {origen};
    std::vector<int> padre(grafo.vertices(), -1);
    std::vector<int> vecinos;
    std::queue<int> cola;
    padre[origen] = origen;
    cola.push(origen);
    while (!cola.empty()) {
        int u = cola.front();
        cola.pop();
        grafo.vecinos(u, vecinos);
        for (int v : vecinos) {
            if (padre[v] != -1) continue;
            padre[v] = u;
            if (v == destino) return reconstruir(padre, origen, destino);
            cola.push(v);
        }
    }
    return {};
}