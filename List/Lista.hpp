#include <iostream>
#include <string>

using namespace std;

// Lista Doblemente Ligada Genérica
template <typename T>
class ListaDoble {
private:
    // Clase interna Nodo
    class Nodo {
    public:
        T dato;
        Nodo* siguiente;
        Nodo* anterior;
        
        Nodo(const T& d) : dato(d), siguiente(nullptr), anterior(nullptr) {}
    };
    
    Nodo* cabeza;
    Nodo* cola;
    int tamanio;

public:
    ListaDoble() : cabeza(nullptr), cola(nullptr), tamanio(0) {}
    
    ~ListaDoble() {
        while (cabeza != nullptr) {
            Nodo* temp = cabeza;
            cabeza = cabeza->siguiente;
            delete temp;
        }
    }
    
    // Insertar al final
    void insertarFinal(const T& dato) {
        Nodo* nuevo = new Nodo(dato);
        
        if (cabeza == nullptr) {
            cabeza = cola = nuevo;
        } else {
            cola->siguiente = nuevo;
            nuevo->anterior = cola;
            cola = nuevo;
        }
        tamanio++;
    }
    
    // Insertar al inicio
    void insertarInicio(const T& dato) {
        Nodo* nuevo = new Nodo(dato);
        
        if (cabeza == nullptr) {
            cabeza = cola = nuevo;
        } else {
            nuevo->siguiente = cabeza;
            cabeza->anterior = nuevo;
            cabeza = nuevo;
        }
        tamanio++;
    }
    
    // Eliminar por posición
    bool eliminarPosicion(int pos) {
        if (pos < 0 || pos >= tamanio || cabeza == nullptr) {
            return false;
        }
        
        Nodo* actual = cabeza;
        
        // Si es el primer elemento
        if (pos == 0) {
            cabeza = cabeza->siguiente;
            if (cabeza != nullptr) {
                cabeza->anterior = nullptr;
            } else {
                cola = nullptr;
            }
            delete actual;
            tamanio--;
            return true;
        }
        
        // Buscar el nodo en la posición
        for (int i = 0; i < pos; i++) {
            actual = actual->siguiente;
        }
        
        // Ajustar punteros
        if (actual->anterior != nullptr) {
            actual->anterior->siguiente = actual->siguiente;
        }
        
        if (actual->siguiente != nullptr) {
            actual->siguiente->anterior = actual->anterior;
        } else {
            cola = actual->anterior;
        }
        
        delete actual;
        tamanio--;
        return true;
    }
    
    // Mostrar de inicio a fin
    void mostrar() const {
        Nodo* actual = cabeza;
        cout << "Lista (inicio -> fin):" << endl;
        while (actual != nullptr) {
            cout << "  " << actual->dato << endl;
            actual = actual->siguiente;
        }
        cout << endl;
    }
    
    // Mostrar de fin a inicio
    void mostrarReversa() const {
        Nodo* actual = cola;
        cout << "Lista (fin -> inicio):" << endl;
        while (actual != nullptr) {
            cout << "  " << actual->dato << endl;
            actual = actual->anterior;
        }
        cout << endl;
    }
    
    int getTamanio() const { 
        return tamanio; 
    }

    bool estaVacia() const { 
        return cabeza == nullptr; 
    }
};