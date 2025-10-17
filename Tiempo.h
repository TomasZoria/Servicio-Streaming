#pragma once
#include <string>

class Tiempo
{
  public:
    Tiempo();
    Tiempo (int horas, int minutos, int segundos);

    int getHoras();
    void setHoras(int horas);

    int getMinutos();
    void setMinutos(int minutos);

    int getSegundos();
    void setSegundos(int segundos);

    void cargarTiempo();
    std::string toString();


  private:
    int _horas;
    int _minutos;
    int _segundos;

    void ajustarTiempo();
};
