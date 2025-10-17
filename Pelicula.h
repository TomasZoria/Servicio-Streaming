#pragma once
#include "Fecha.h"
#include "Tiempo.h"

class Pelicula
{
    public:
        Pelicula();
        Pelicula(int _idPelicula, std::string _titulo, std::string _director, std:: string categoria, Tiempo _duracion, Fecha _anioEstreno, std::string _idioma, bool _eliminado);

        void setTitulo(std::string titulo);
        std::string getTitulo();

        void setDirector(std::string director);
        std::string getDirector();

        void setCategoria(std::string categoria);
        std::string getCategoria();

        void setTiempo(Tiempo duracion);
        Tiempo getTiempo();

        void setAnioEstreno(Fecha anioEstreno);
        Fecha getAnioEstreno();

        void setIdioma(std::string idioma);
        std::string getIdioma();

        void setEliminado(bool eliminado);
        bool getEliminado();

        void setIdPelicula(int idPelicula);
        int getIdPelicula();

        std::string toString();
    protected:

    private:

        int _idPelicula;
        char _titulo[100];
        char _director[50];
        char _categoria[50];
        Tiempo _duracion;
        Fecha _anioEstreno;
        char _idioma[50];
        bool _eliminado;
};
