#pragma once
#include <string>
#include "Pelicula.h"

class PeliculaArchivo
{
    public:
        PeliculaArchivo(std::string nombreArchivo = "peliculas.dat");

        bool guardar(Pelicula registro);
        bool guardar(int pos, Pelicula registro);

        Pelicula leer(int pos);
        int leerTodos(Pelicula peliculas[], int cantidad);
        int getCantidadRegistros();
        int getNuevoID();
        int buscarPorId(int idBuscado);


    protected:

    private:
        std::string _nombreArchivo;
};
