#include "PeliculaArchivo.h"

PeliculaArchivo::PeliculaArchivo(std::string nombreArchivo)
: _nombreArchivo(nombreArchivo){

}

bool PeliculaArchivo::guardar(Pelicula registro){
    FILE *pFile;
    bool result;

    pFile = fopen(_nombreArchivo.c_str(),"ab");

    if (pFile == nullptr){
        return false;
    }

    result = fwrite(&registro, sizeof(Pelicula), 1, pFile);

    fclose(pFile);

    return result;
}
bool PeliculaArchivo::guardar(int pos, Pelicula registro){
    FILE *pFile;
    bool result;

    pFile = fopen(_nombreArchivo.c_str(),"rb+");

    if (pFile == nullptr){
        return false;
    }

    fseek(pFile,pos * sizeof(Pelicula), SEEK_SET);

    result = fwrite(&registro, sizeof(Pelicula), 1, pFile);

    fclose(pFile);

    return result;
}

Pelicula PeliculaArchivo::leer(int pos){
    FILE *pFile;
    bool result;
    Pelicula registro;

    pFile = fopen(_nombreArchivo.c_str(),"rb");

    if (pFile == nullptr){
        registro.setIdPelicula(-1);
        return registro;
    }

    fseek(pFile,pos * sizeof(Pelicula), SEEK_SET);

    result = fread(&registro, sizeof(Pelicula), 1, pFile);

    fclose(pFile);

    return registro;
}
int PeliculaArchivo::leerTodos(Pelicula peliculas[], int cantidad){
    FILE *pFile;
    int result;

    pFile = fopen(_nombreArchivo.c_str(),"rb");

    if (pFile == nullptr){
        return 0;
    }

    result = fread(peliculas, sizeof(Pelicula), cantidad, pFile);

    fclose(pFile);

    return result;
}

int PeliculaArchivo::getCantidadRegistros(){
  FILE *pFile;
  bool result;
  int cantidad;

  pFile = fopen(_nombreArchivo.c_str(), "rb");

  if(pFile == nullptr){
    return 0;
  }


  fseek(pFile, 0, SEEK_END);

  cantidad = ftell(pFile) / sizeof(Pelicula);

  fclose(pFile);

  return cantidad;
}

int PeliculaArchivo::getNuevoID(){

 if(getCantidadRegistros() == 0){
  return 1;
 }

 return leer(getCantidadRegistros() - 1).getIdPelicula() + 1;
}

int PeliculaArchivo::buscarPorId(int idBuscado) {
    FILE *pFile;
    Pelicula registro;
    int pos = 0;

    pFile = fopen(_nombreArchivo.c_str(), "rb");
    if (pFile == nullptr) {
        return -1;
    }

    while (fread(&registro, sizeof(Pelicula), 1, pFile)) {
        if (registro.getIdPelicula() == idBuscado) {
            fclose(pFile);
            return pos;
                  }
        pos++;
    }

    fclose(pFile);
    return -1;
}
