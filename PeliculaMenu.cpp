#include <iostream>
#include "PeliculaMenu.h"
#include "Utilidades.h"
using namespace std;

PeliculaMenu::PeliculaMenu()
{
    _cantidadOpciones = 3;
    _cantidadOpcionesModificar = 7;
}
void PeliculaMenu::mostrar()
{
    int opcion;

    do
    {
        system("cls");
        opcion = seleccionOpcion();
        system("cls");
        ejecutarOpcion(opcion);
        system("pause");
    }
    while(opcion != 0);
}

void PeliculaMenu::mostrarOpciones()
{
    cout << "===== MENU PELICULAS =====" << endl;
    cout << "1- CARGAR PELICULA "<<endl;
    cout << "2- MOSTRAR PELICULAS "<<endl;
    cout << "3- MODIFICAR PELICULA "<<endl;
    cout << "==========================" << endl;
    cout << "0- Salir "<<endl;
}

int PeliculaMenu::seleccionOpcion()
{
    int opcion,id;
    mostrarOpciones();
    cout << "==========================" << endl;
    cout << "Opcion: ";
    cin >> opcion;

    while(opcion < 0 || opcion > _cantidadOpciones)
    {
        cout << "Opcion incorrecta..."<<endl;
        cout << "Opcion: ";
        cin >> opcion;
    }
    return opcion;
}
void PeliculaMenu::ejecutarOpcion(int opcion)
{
    switch(opcion)
    {
    case 1:
        _peliculaManager.cargarTarea();
        break;
    case 2:
        _peliculaManager.listarTarea();
        break;
    case 3:
        int idBusqueda;
        cout << "===== MODIFICAR =====" << endl;
        cout << "==============================" << endl;
        cout << "ID de pelicula: ";
        cin >> idBusqueda;
        system("cls");
                int pos = _peliculaArchivo.buscarPorId(idBusqueda);
        if (pos == -1){
        cout << "No se encontro ese ID..." << endl;
        return;    }

        Pelicula p = _peliculaArchivo.leer(pos);
        _peliculaManager.mostrarPelicula(p);
        menuModificar(idBusqueda);



            break;
    }
}

void PeliculaMenu::menuModificar(int idBusqueda)
{
    int opcion;

    cout << "===== MENU MODIFICAR =====" << endl;
    cout << "1 - Titulo: " << endl;
    cout << "2 - Director: "  << endl;
    cout << "3 - Categoria: "  << endl;
    cout << "4 - Duracion: "  << endl;
    cout << "5 - Anio de Estreno: " << endl;
    cout << "6 - Idioma: " << endl;
    cout << "7 - Eliminar: " << endl;
    cout << "==============================" << endl;
    cout << "0- Salir "<<endl;

    cout << "Opcion: ";
    cin >> opcion;

    while(opcion < 0 || opcion > _cantidadOpcionesModificar)
    {
        cout << "Opcion incorrecta..."<<endl;
        cout << "Opcion: ";
        cin >> opcion;
    }

    _peliculaManager.modificarTarea(opcion,idBusqueda);
}


