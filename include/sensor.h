#ifndef SENSOR_H
#define SENSOR_H

#include <string>

/**
 * @class Sensor
 * @brief Clase para gestionar datos de sensores (Punto 1 del parcial).
 */
class Sensor {
private:
    std::string id;
    float valor;
    std::string unidad;

public:
    Sensor(std::string _id, std::string _unidad);
    void setValor(float _valor);
    float getValor() const;
    std::string getId() const;
    void mostrarInfo() const;
};

#endif