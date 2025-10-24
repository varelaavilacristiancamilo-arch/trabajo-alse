#include "../include/Biblioteca.h"
#include <iostream>
using namespace std;

int main() {
    Biblioteca bib;
    int opcion;

    do {
        cout << "\n===== Biblioteca =====\n";
        cout << "1. Agregar libro\n";
        cout << "2. Eliminar libro\n";
        cout << "3. Mostrar libros disponibles\n";
        cout << "4. Buscar por título\n";
        cout << "5. Buscar por autor\n";
        cout << "6. Salir\n";
        cout << "Opción: ";
        cin >> opcion;
        cin.ignore(); // limpiar buffer

        if(opcion == 1){
            string t, a, i;
            cout << "Título: "; getline(cin, t);
            cout << "Autor: "; getline(cin, a);
            cout << "ISBN: "; getline(cin, i);
            bib.agregarLibro(Libro(t, a, i));
        } else if(opcion == 2){
            string i;
            cout << "ISBN del libro a eliminar: "; getline(cin, i);
            bib.eliminarLibro(i);
        } else if(opcion == 3){
            bib.mostrarLibrosDisponibles();
        } else if(opcion == 4){
            string t;
            cout << "Título a buscar: "; getline(cin, t);
            bib.buscarPorTitulo(t);
        } else if(opcion == 5){
            string a;
            cout << "Autor a buscar: "; getline(cin, a);
            bib.buscarPorAutor(a);
        }
    } while(opcion != 6);

    return 0;
}

