#include <iostream>
#include "Tiempo.h"
using namespace std;

Tiempo::Tiempo()
  : _horas(0), _minutos(0), _segundos(0) /// obligatorio para composicion
{

}

Tiempo::Tiempo (int horas, int minutos, int segundos)
{
  setHoras(horas);
  setMinutos(minutos);
  setSegundos(segundos);
  ajustarTiempo();
}

int Tiempo::getHoras()
{
  return _horas;
}

void Tiempo::setHoras(int horas)
{
  _horas = horas;
}

int Tiempo::getMinutos()
{
  return _minutos;
}

void Tiempo::setMinutos(int minutos)
{
  _minutos = minutos;
}

int Tiempo::getSegundos()
{
  return _segundos;
}

void Tiempo::setSegundos(int segundos)
{
  _segundos = segundos;
}

string Tiempo::toString()
{
  return to_string(_horas) +
   "h "+ to_string(_minutos) +
   "m " + to_string(_segundos) + "s";
}

void Tiempo::ajustarTiempo(){

        if (_segundos >= 60) {
            _minutos += _segundos / 60;
            _segundos %= 60;
        }
        if (_minutos >= 60) {
            _horas += _minutos / 60;
            _minutos %= 60;
        }

}

void Tiempo::cargarTiempo(){
    int horas,minutos,segundos;
    cout << "Ingresar horas: ";
    cin >> horas;
    cout << "Ingresar minutos: ";
    cin >> minutos;
    cout << "Ingresar segundos: ";
    cin >> segundos;

    setHoras(horas);
    setMinutos(minutos);
    setSegundos(segundos);
    ajustarTiempo();
}
