#include "../include/Libro.h"

Libro::Libro(string t, string a, string i, bool d)
    : titulo(t), autor(a), isbn(i), disponible(d) {}

string Libro::getTitulo() const { return titulo; }
string Libro::getAutor() const { return autor; }
string Libro::getISBN() const { return isbn; }
bool Libro::estaDisponible() const { return disponible; }

void Libro::mostrarInfo() const {
    cout << "Título: " << titulo 
         << "\nAutor: " << autor 
         << "\nISBN: " << isbn 
         << "\nDisponible: " << (disponible ? "Sí" : "No") 
         << "\n------------------\n";
}

void Libro::prestar() { disponible = false; }
void Libro::devolver() { disponible = true; }

