#include "Articulos.h"
#include "Busqueda.h"
#include "Lector.h"
#include "ListaAdyacencia.h"
#include "ListaArcos.h"
#include "MatrizAdyacencia.h"
#include <chrono>
#include <iomanip>
#include <iostream>
#include <memory>
#include <string>

namespace {

const int REPETICIONES = 11;

using Algoritmo = std::vector<int> (*)(const Grafo&, int, int);

std::unique_ptr<Grafo> crearGrafo(const std::string& tipo, int n) {
    if (tipo == "matriz") return std::make_unique<MatrizAdyacencia>(n);
    if (tipo == "lista") return std::make_unique<ListaAdyacencia>(n);
    if (tipo == "arcos") return std::make_unique<ListaArcos>(n);
    return nullptr;
}

void probar(const std::string& nombre, Algoritmo algoritmo, const Grafo& grafo,
            int u, int v, const Articulos& articulos) {
    std::vector<int> camino;
    std::chrono::duration<double, std::milli> total{0};
    for (int i = 0; i < REPETICIONES; ++i) {
        auto inicio = std::chrono::steady_clock::now();
        camino = algoritmo(grafo, u, v);
        total += std::chrono::steady_clock::now() - inicio;
    }

    std::cout << '\n' << nombre;
    if (camino.empty()) {
        std::cout << ": sin camino";
    } else {
        std::cout << " (" << camino.size() - 1 << " clics):";
        for (size_t i = 0; i < camino.size(); ++i) {
            std::cout << (i ? " -> " : " ") << articulos.nombre(camino[i]);
        }
    }
    std::cout << "\n>> " << nombre << " tiempo promedio: " << std::fixed
              << std::setprecision(4) << total.count() / REPETICIONES << " ms\n";
}

void consultar(const Grafo& grafo, const Articulos& articulos) {
    std::string origen, destino;
    while (true) {
        std::cout << "\nFrom (o 'salir'): ";
        if (!(std::cin >> origen) || origen == "salir") break;
        std::cout << "To: ";
        if (!(std::cin >> destino)) break;
        int u = articulos.indice(origen);
        int v = articulos.indice(destino);
        if (u < 0 || v < 0) {
            std::cout << "Articulo no encontrado: " << (u < 0 ? origen : destino) << '\n';
            continue;
        }
        probar("BFS", bfs, grafo, u, v, articulos);
        probar("DFS", dfs, grafo, u, v, articulos);
    }
}

}

int main(int argc, char* argv[]) {
    const std::string tipo = argc > 1 ? argv[1] : "lista";
    Articulos articulos;
    if (!articulos.cargar("data/articulos.txt")) {
        std::cerr << "no se pudo leer el archivo data/articulos.txt\n";
        return 1;
    }
    std::unique_ptr<Grafo> grafo = crearGrafo(tipo, articulos.cantidad());
    if (!grafo && tipo != "ninguno") {
        std::cerr << "Uso: taller [matriz|lista|arcos|ninguno]\n";
        return 1;
    }
    if (!cargarEnlaces("data/enlaces.txt", articulos, grafo.get())) {
        std::cerr << "no se pudo leer el archivo data/enlaces.txt\n";
        return 1;
    }
    if (!grafo) {
        std::cout << "no hay grafo presiona enter para salir.";
        std::cin.get();
        return 0;
    }
    consultar(*grafo, articulos);
}