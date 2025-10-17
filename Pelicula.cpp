#include <cstring>
#include "Pelicula.h"
using namespace std;

// ================== CONSTRUCTORES ==================

Pelicula::Pelicula()
:_idPelicula(0), _titulo(""),_director(""),_categoria(""),_duracion(),_anioEstreno(),_idioma(""),_eliminado(0){
}

Pelicula::Pelicula(int idPelicula, string titulo, string director, string categoria, Tiempo duracion, Fecha anioEstreno, string idioma, bool eliminado)
{
    setIdPelicula(idPelicula);
    setTitulo(titulo);
    setDirector(director);
    setCategoria(categoria);
    setTiempo(duracion);
    setAnioEstreno(anioEstreno);
    setIdioma(idioma);
    setEliminado(eliminado);
}


void Pelicula::setTitulo(string titulo) {
    strncpy(_titulo, titulo.c_str(), sizeof(_titulo) - 1);
    _titulo[sizeof(_titulo) - 1] = '\0';
}

void Pelicula::setDirector(string director) {
    strncpy(_director, director.c_str(), sizeof(_director) - 1);
    _director[sizeof(_director) - 1] = '\0';
}

void Pelicula::setCategoria(string categoria) {
    strncpy(_categoria, categoria.c_str(), sizeof(_categoria) - 1);
    _categoria[sizeof(_categoria) - 1] = '\0';
}

void Pelicula::setTiempo(Tiempo duracion) {
    _duracion = duracion;
}

void Pelicula::setAnioEstreno(Fecha anioEstreno) {
    _anioEstreno = anioEstreno;
}

void Pelicula::setIdioma(string idioma) {
    strncpy(_idioma, idioma.c_str(), sizeof(_idioma) - 1);
    _idioma[sizeof(_idioma) - 1] = '\0';
}

void Pelicula::setEliminado(bool eliminado) {
    _eliminado = eliminado;
}

void Pelicula::setIdPelicula(int idPelicula){
    _idPelicula = idPelicula;
}



string Pelicula::getTitulo() {
    return _titulo;
}

string Pelicula::getDirector() {
    return _director;
}

string Pelicula::getCategoria() {
    return _categoria;
}


Tiempo Pelicula::getTiempo() {
    return _duracion;
}

Fecha Pelicula::getAnioEstreno() {
    return _anioEstreno;
}

string Pelicula::getIdioma() {
    return _idioma;
}

bool Pelicula::getEliminado() {
    return _eliminado;
}
int Pelicula::getIdPelicula(){
    return _idPelicula;
}

string Pelicula::toString() {
    return to_string(_idPelicula) + ", " +
           string(_titulo) + ", " +
           string(_director) + ", " +
           string(_categoria) + ", " +
           _duracion.toString() + ", " +
           _anioEstreno.toString() + ", " +
           string(_idioma) + ", " +
           to_string(_eliminado);
}
