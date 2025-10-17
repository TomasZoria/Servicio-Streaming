#pragma once
#include <string>

class Fecha
{
  public:
    Fecha();
    Fecha (int dia, int mes, int anio);

    int getDia();
    void setDia(int dia);

    int getMes();
    void setMes(int mes);

    int getAnio();
    void setAnio(int anio);

    void cargarFecha();
    void cargarAnio();
    std::string toString();
    std::string toStringAnio();

  private:
    int _dia;
    int _mes;
    int _anio;
};
