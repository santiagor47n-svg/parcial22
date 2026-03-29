#include <iostream>
#include <vector>
#include "Sensor.h"

int main() {
    std::vector<Sensor> lista; // Contenedor STL (Punto 2)
    std::string id, unit;
    float val;

    for(int i = 0; i < 2; i++) {
        std::cout << "Ingrese ID y Unidad para sensor " << i+1 << ": ";
        std::cin >> id >> unit;
        Sensor s(id, unit);
        
        std::cout << "Ingrese valor: ";
        std::cin >> val;
        s.setValor(val);
        lista.push_back(s);
    }

    std::cout << "\n--- Resultados ---" << std::endl;
    for(const auto& s : lista) {
        s.mostrarInfo();
    }

    return 0;
}