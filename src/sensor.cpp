#include "Sensor.h"
#include <iostream>

Sensor::Sensor(std::string _id, std::string _unidad) : id(_id), unidad(_unidad), valor(0.0) {}

void Sensor::setValor(float _valor) {
    if (_valor > -273.15) { // Validación física básica
        valor = _valor;
    }
}

float Sensor::getValor() const { return valor; }
std::string Sensor::getId() const { return id; }

void Sensor::mostrarInfo() const {
    std::cout << "Sensor ID: " << id << " | Lectura: " << valor << " " << unidad << std::endl;
}