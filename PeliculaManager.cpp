#include <iostream>
#include "PeliculaManager.h"
#include "Utilidades.h"
using namespace std;

PeliculaManager::PeliculaManager(){
}

void PeliculaManager::cargarTarea(){
    int idPelicula;
    string titulo, director, idioma, categoria;
    bool eliminado=false;
    Tiempo t;
    Fecha f;
    idPelicula = _repoPelicula.getNuevoID();

    cout << "==============================" << endl;
    cout << "ID Pelicula# " << idPelicula << endl;
    cout << "Ingresar titulo: ";
    titulo = cargarCadena();

    cout << "Ingresar director: ";
    director = cargarCadena();

    cout << "Ingresar categoria: ";
    categoria = cargarCadena();


    t.cargarTiempo();

    f.cargarAnio();

    cout << "Ingresar idioma: ";
    idioma = cargarCadena();
    cout << "==============================" << endl;

    Pelicula pelicula(idPelicula, titulo, director, categoria, t, f, idioma, eliminado);

    if (_repoPelicula.guardar(pelicula)){
        cout << "Guardado exitosamente..." << endl;
    }
    else{
        cout << "Error al guardar..." << endl;
    }
}

void PeliculaManager::listarTarea(){
      int cantidad = _repoPelicula.getCantidadRegistros();

  for (int x = 0; x < cantidad; x++)
  {
    Pelicula pelicula = _repoPelicula.leer(x);
    mostrarPelicula(pelicula);
    cout << "------------------------" << endl;
  }
}
void PeliculaManager::modificarTarea(int opcion,int idBusqueda)
{
    int pos = _repoPelicula.buscarPorId(idBusqueda);

    Tiempo t;
    Fecha f;
    Pelicula p = _repoPelicula.leer(pos);
    _repoPelicula.leer(pos);


    string nuevoTexto;
    int nuevoNumero;
    bool eliminado;
    switch(opcion)

    {
    case 1:
        cout << "Ingresar nuevo titulo: ";
        nuevoTexto = cargarCadena();
        p.setTitulo(nuevoTexto);
        break;

    case 2:
        cout << "Ingresar nuevo director: ";
        nuevoTexto = cargarCadena();
        p.setDirector(nuevoTexto);
        break;

    case 3:
        cout << "Ingresar nueva categoria: ";
        nuevoTexto = cargarCadena();
        p.setCategoria(nuevoTexto);
        break;


    case 4:
        cout << "Ingresar nueva Duracion: ";
        t.cargarTiempo();
        p.setTiempo(t);
        break;

    case 5:
        cout << "Ingresar nuevo anio de estreno: ";
        f.cargarAnio();
        p.setAnioEstreno(f);
        break;

    case 6:
        cout << "Ingresar nuevo Idioma: ";
        nuevoTexto = cargarCadena();
        p.setIdioma(nuevoTexto);
        break;

    case 7:
        cout << "Eliminar archivo?(1-Si/0-No): ";
        cin >> eliminado;
        p.setEliminado(eliminado);
        break;

    }
        _repoPelicula.guardar(pos,p);
}

void PeliculaManager::mostrarPelicula(Pelicula pelicula){
    if (pelicula.getEliminado()){
        return;
    }
    cout << "==============================" << endl;
    cout << "ID Pelicula: " << pelicula.getIdPelicula() << endl;
    cout << "Titulo: " << pelicula.getTitulo() << endl;
    cout << "Director: " << pelicula.getDirector() << endl;
    cout << "Categoria: " << pelicula.getCategoria() << endl;
    cout << "Duracion: " << pelicula.getTiempo().toString() << endl;
    cout << "Anio de Estreno: " << pelicula.getAnioEstreno().toStringAnio() << endl;
    cout << "Idioma: " << pelicula.getIdioma() << endl;
    cout << "==============================" << endl;
    }
