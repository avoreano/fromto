#include "Articulos.h"
#include <fstream>

bool Articulos::cargar(const std::string& ruta) {
    std::ifstream archivo(ruta);
    if (!archivo) return false;
    std::string nombre;
    while (archivo >> nombre) {
        indices_[nombre] = cantidad();
        nombres_.push_back(nombre);
    }
    return !nombres_.empty();
}

int Articulos::indice(const std::string& nombre) const {
    auto it = indices_.find(nombre);
    return it == indices_.end() ? -1 : it->second;
}