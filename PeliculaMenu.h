#pragma once
#include "PeliculaManager.h"

class PeliculaMenu
{
    public:
        PeliculaMenu();
        void mostrar();


    protected:
        void mostrarOpciones();
        int seleccionOpcion();
        void ejecutarOpcion(int opcion);

        void ejecutarModificar(int opcion,int idBusqueda);
        void menuModificar(int idBusqueda);

    PeliculaManager _peliculaManager;
    PeliculaArchivo _peliculaArchivo;
    private:
        int _cantidadOpciones;
        int _cantidadOpcionesModificar;
};
