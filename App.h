#pragma once
#include "PeliculaMenu.h"

class App
{
    public:
        App();
        void run();

    protected:
        void mostrarOpciones();
        int seleccionOpcion();
        void ejecutarOpcion(int opcion);

    PeliculaMenu _peliculaMenu;
    private:
        int _cantidadOpciones;
};
