#include "../include/Biblioteca.h"
#include <iostream>
using namespace std;

void Biblioteca::agregarLibro(const Libro &l) {
    libros.push_back(l);
}

void Biblioteca::eliminarLibro(const string &isbn) {
    for (size_t i = 0; i < libros.size(); i++) {
        if (libros[i].getISBN() == isbn) {
            libros.erase(libros.begin() + i);
            cout << "Libro eliminado.\n";
            return;
        }
    }
    cout << "No se encontró el libro.\n";
}

void Biblioteca::mostrarLibrosDisponibles() const {
    for (const auto &l : libros) {
        if (l.estaDisponible()) l.mostrarInfo();
    }
}

void Biblioteca::buscarPorTitulo(const string &titulo) const {
    for (const auto &l : libros) {
        if (l.getTitulo() == titulo) l.mostrarInfo();
    }
}

void Biblioteca::buscarPorAutor(const string &autor) const {
    for (const auto &l : libros) {
        if (l.getAutor() == autor) l.mostrarInfo();
    }
}

