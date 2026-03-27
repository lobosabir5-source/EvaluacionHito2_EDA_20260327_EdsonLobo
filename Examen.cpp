#include <iostream>
using namespace std;

struct Nodo {
    string nombre;
    string codigo;
    Nodo* sig;
};

Nodo* inicio = NULL;
Nodo* fin = NULL;

//1) Registramos al estudiante por su nombre y codigo
int registrar() {
    Nodo* nuevo = new Nodo();

    cout << "Nombre: ";
    cin >> nuevo->nombre;

    cout << "Codigo: ";
    cin >> nuevo->codigo;

    nuevo->sig = NULL;

    if (inicio == NULL) {
        inicio = nuevo;
        fin = nuevo;
    } else {
        fin->sig = nuevo;
        fin = nuevo;
    }

    cout << "Registrado!\n";
    return 0;
}

//2) Atendemos al estudiante que esta al inicio de la lista
int atender() {
    if (inicio == NULL) {
        cout << "No hay nadie\n";
        return 0;
    }

    Nodo* aux = inicio;

    cout << "Atendiendo a: " << aux->nombre << endl;
    cout << "Codigo: " << aux->codigo << endl;

    inicio = inicio->sig;
    delete aux;

    if (inicio == NULL) {
        fin = NULL;
    }

    return 0;
}

//3) Mostramos a todos los estudiantes registrados

int mostrar() {
    if (inicio == NULL) {
        cout << "Lista vacia\n";
        return 0;
    }

    Nodo* aux = inicio;
    int i = 1;

    while (aux != NULL) {
        cout << i << ". " << aux->nombre << " - " << aux->codigo << endl;
        aux = aux->sig;
        i++;
    }

    return 0;
}

//4) Buscamos a un estudiante por su nombre
int buscar() {
    if (inicio == NULL) {
        cout << "Lista vacia\n";
        return 0;
    }

    string nombre;
    cout << "Nombre a buscar: ";
    cin >> nombre;

    Nodo* aux = inicio;
    int pos = 1;
    bool ok = false;

    while (aux != NULL) {
        if (aux->nombre == nombre) {
            cout << "Si esta en posicion: " << pos << endl;
            ok = true;
            break;
        }
        aux = aux->sig;
        pos++;
    }

    if (!ok) {
        cout << "No encontrado\n";
    }

    return 0;
}

// Menu que ayuda a buscar la opcion que quiere
int main() {
    int op;

    do {
        cout << "\n1. Registrar\n2. Atender\n3. Mostrar\n4. Buscar\n5. Salir\n";
        cout << "Opcion: ";
        cin >> op;

        switch (op) {
            case 1: registrar(); break;
            case 2: atender(); break;
            case 3: mostrar(); break;
            case 4: buscar(); break;
            case 5: cout << "Adios\n"; break;
            default: cout << "Opcion mala\n";
        }

    } while (op != 5);

    return 0;
}