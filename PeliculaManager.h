#pragma once
#include "PeliculaArchivo.h"

class PeliculaManager
{
    public:
        PeliculaManager();
        void cargarTarea();
        void listarTarea();
        void modificarTarea(int opcion,int idBusqueda);
        void mostrarPelicula(Pelicula pelicula);

    protected:

    //void mostrarEliminada();

    private:
        PeliculaArchivo _repoPelicula;
};
