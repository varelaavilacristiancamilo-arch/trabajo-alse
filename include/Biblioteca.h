#ifndef BIBLIOTECA_H
#define BIBLIOTECA_H

#include "Libro.h"
#include <vector>
using namespace std;

class Biblioteca {
private:
    vector<Libro> libros;

public:
    void agregarLibro(const Libro &l);
    void eliminarLibro(const string &isbn);
    void mostrarLibrosDisponibles() const;
    void buscarPorTitulo(const string &titulo) const;
    void buscarPorAutor(const string &autor) const;
};

#endif
