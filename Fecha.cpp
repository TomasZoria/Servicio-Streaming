#include <iostream>
#include "Fecha.h"
using namespace std;

Fecha::Fecha()
  : _dia(0), _mes(0), _anio(0) /// obligatorio para composicion
{

}

Fecha::Fecha (int dia, int mes, int anio)
{
  setDia(dia);
  setMes(mes);
  setAnio(anio);
}

int Fecha::getDia()
{
  return _dia;
}

void Fecha::setDia(int dia)
{
  _dia = dia;
}

int Fecha::getMes()
{
  return _mes;
}

void Fecha::setMes(int mes)
{
  _mes = mes;
}

int Fecha::getAnio()
{
  return _anio;
}

void Fecha::setAnio(int anio)
{
  _anio = anio;
}

string Fecha::toString()
{
  return to_string(_dia) + "/"+ to_string(_mes) + "/" + to_string(_anio);
}

void Fecha::cargarFecha(){
    int dia,mes,anio;
    cout << "Ingresar dia: ";
    cin >> dia;
    cout << "Ingresar mes: ";
    cin >> mes;
    cout << "Ingresar anio: ";
    cin >> anio;

    setDia(dia);
    setMes(mes);
    setAnio(anio);
}
void Fecha::cargarAnio(){
    int anio;
    cout << "Ingresar anio: ";
    cin >> anio;

    setAnio(anio);
}
std::string Fecha::toStringAnio(){
    return to_string(_anio);
}
