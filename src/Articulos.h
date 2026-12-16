#pragma once
#include <string>
#include <unordered_map>
#include <vector>


class Articulos {
public:
    bool cargar(const std::string& ruta);
    int indice(const std::string& nombre) const;
    const std::string& nombre(int i) const { return nombres_[i]; }
    int cantidad() const { return static_cast<int>(nombres_.size()); }

private:
    std::vector<std::string> nombres_;
    std::unordered_map<std::string, int> indices_;
};