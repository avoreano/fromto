#pragma once
#include "Grafo.h"
#include <vector>

std::vector<int> bfs(const Grafo& grafo, int origen, int destino);
std::vector<int> dfs(const Grafo& grafo, int origen, int destino);