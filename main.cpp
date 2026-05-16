#include <iostream>
using namespace std;

class nodo {
public:
    double valor;
    nodo* siguiente;
    nodo* anterior;

    nodo(double valor_, nodo* siguiente_ = nullptr, nodo* anterior_ = nullptr) {
        this->valor = valor_;
        this->siguiente = siguiente_;
        this->anterior = anterior_;
    }
};

class lista {
public:
    nodo* cabeza;
    lista() {
        cabeza = nullptr;
    }

    void insertarFinal(double valor) {
        nodo* nuevo = new nodo(valor);
        if (cabeza == nullptr) {
            cabeza = nuevo;
        } else {
            nodo* actual = cabeza;
            while (actual->siguiente != nullptr) {
                actual = actual->siguiente;
            }
            actual->siguiente = nuevo;
            nuevo->anterior = actual;
        }
    }

    void imprimir() {
        nodo* actual = cabeza;
        while (actual != nullptr) {
            cout << actual->valor << " -> ";
            actual = actual->siguiente;
        }
        cout << "NULL" << endl;
    }

    void liberar() {
        while (cabeza) {
            nodo* temp = cabeza;
            cabeza = cabeza->siguiente;
            delete temp;
        }
    }
};

class pilas {
private:
    nodo* cima;

public:
    pilas() {
        cima = nullptr;
    }

    void push(double valor) {
        nodo* nuevo = new nodo(valor);

        nuevo->siguiente = cima;
        cima = nuevo;
    }

    // Eliminar elemento de arriba
    void pop() {
        if (cima != nullptr) {
            nodo* temp = cima;
            cima = cima->siguiente;
            delete temp;
        }
        else {
            cout << "La pila esta vacia" << endl;
        }
    }

    void imprimir() {
        nodo* actual = cima;
        while (actual != nullptr) {
            cout << actual->valor << " -> ";
            actual = actual->siguiente;
        }
        cout << "NULL" << endl;
    }

};

class filas {
private:
    nodo* frente;
    nodo* final;
public:
    filas() {
        frente = nullptr;
        final = nullptr;
    }

    void push(double valor) { // Encolar
        nodo* nuevo = new nodo(valor);
        if (frente == nullptr) {
            frente = nuevo;
            final = nuevo;
        } else {
            final->siguiente = nuevo;
            nuevo->anterior = final;
            final = nuevo;
        }
    }

    void pop() { // Desencolar
        if (frente != nullptr) {
            nodo* temp = frente;
            frente = frente->siguiente;
            if (frente != nullptr) frente->anterior = nullptr;
            delete temp;
        }
    }

    void imprimir() {
        nodo* actual = frente;
        while (actual != nullptr) {
            cout << actual->valor << " -> ";
            actual = actual->siguiente;
        }
        cout << "NULL" << endl;
    }
};

int main() {
    cout << "fila" << endl;
    filas fila;
    fila.push(1);
    fila.push(5);
    fila.push(3);
    fila.push(8);
    fila.imprimir();
    fila.pop();
    fila.imprimir();

    cout << "pila" << endl;
    pilas pila;
    pila.push(15);
    pila.push(10);
    pila.push(20);
    pila.imprimir();
    pila.pop();
    pila.imprimir();

    return 0;
}
