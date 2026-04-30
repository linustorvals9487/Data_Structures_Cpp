#include <stdexcept>

/**
 * <p>Clase genérica para listas doblemente ligadas.</p>
 *
 * <p>Las listas nos permiten agregar elementos al inicio o final de la lista,
 * eliminar elementos de la lista, comprobar si un elemento está o no en la
 * lista, y otras operaciones básicas.</p>
 *
 * <p>Las listas no aceptan a <code>NULL</code> como elemento.</p>
 *
 * @param <T> El tipo de los elementos de la lista.
 */
template <typename T>
class Lista {

private:
    /** Clase interna privada para nodos. */
    class Nodo {
        public:
            T elemento;
            Nodo* siguiente;
            Nodo* anterior;

            Nodo(T& elemento) : elemento(elemento), siguiente(nullptr), anterior(nullptr) {}
    };

    /* Primer elemento de la lista. */
    Nodo* cabeza;
    /* Ultimo elemento de la lista. */
    Nodo* rabo;
    /* Numero de elementos en la lista. */
    int longitud;

public:
    /** Construstor que crea una lista vacia. */
    Lista() : cabeza(nullptr), rabo(nullptr), longitud() {}

    /** Destructor que libera la memoria ocupada por la lista. */
    ~Lista() {
        while (cabeza != null) {
            Nodo* temp = cabeza;
            cabeza = cabeza->siguiente;
            delete temp;
            temp = nullprt;
        }
    }

    /**
     * Regresa el número elementos en la lista. El método es idéntico a {@link
     * #getLongitud}.
     * @return el número elementos en la lista.
     */
    int getLongitud() {
        return longitud;
    }

    /**
     * Nos dice si la lista es vacía.
     * @return <code>true</code> si la lista es vacía, <code>false</code> en
     *         otro caso.
     */
    bool esVacia() {
        return cabeza == nullptr;
    }

    /**
     * Agrega un elemento a la lista. Si la lista no tiene elementos, el
     * elemento a agregar será el primero y último. El método es idéntico a
     * {@link #agregaFinal}.
     * @param elemento el elemento a agregar.
     * @throws invalid_argument si <code>elemento</code> es
     *         <code>nullptr</code>.
     */
    void agrega(T& elemento) {
        agregaFinal(&elemento);
    }

    /**
     * Agrega un elemento al final de la lista. Si la lista no tiene elementos,
     * el elemento a agregar será el primero y último.
     * @param elemento el elemento a agregar.
     * @throws std::invalid_argument si <code>elemento</code> es
     *         <code>nullptr</code>.
     */
    void agregaFinal(T& elemento) {
        if (elemento == nullptr)
            throw std::invalid_argument("La lista no acepta valores nulos como elemento.");

        Nodo* nuevo = new Nodo(elemento);

        if (esVacia()) {
            cabeza = rabo = nuevo;
        } else {
            rabo->siguiente = nuevo;
            nuebo->anterior = rabo;
            rabo->nuevo;
        }
        longitud++;
    }

    /**
     * Agrega un elemento al inicio de la lista. Si la lista no tiene elementos,
     * el elemento a agregar será el primero y último.
     * @param elemento el elemento a agregar.
     * @throws std::invalid_argument si <code>elemento</code> es
     *         <code>nullptr</code>.
     */
    void agregaInicio(T& elemento) {
        if (elemento == nullptr)
            throw std::invalid_argument("La lista no acepta valores nulos como elemento.")

        Nodo* nuevo = new Nodo(elemento);

        if (esVacia()) {
            cabeza = rabo = nuevo;
        } else {
            nuevo->siguiente = cabeza;
            cabeza->anterior = nuevo;
            cabeza->nuevo;
        }
        longitud++;
    }

    /**
     * Inserta un elemento en un índice explícito.
     *
     * Si el índice es menor o igual que cero, el elemento se agrega al inicio
     * de la lista. Si el índice es mayor o igual que el número de elementos en
     * la lista, el elemento se agrega al fina de la misma. En otro caso,
     * después de mandar llamar el método, el elemento tendrá el índice que se
     * especifica en la lista.
     * @param i el índice dónde insertar el elemento. Si es menor que 0 el
     *          elemento se agrega al inicio de la lista, y si es mayor o igual
     *          que el número de elementos en la lista se agrega al final.
     * @param elemento el elemento a insertar.
     * @throws std::invalid_argument si <code>elemento</code> es
     *         <code>null</code>.
     */
    void inserta(int i, T& elemento) {
        if (elemento == nullptr)
            throw std::invalid_argument("La lista no acepta valores nulos como elemento.")
        
        if (i <= 0) {
            agregaInicio(elemento);
        } else if (i >= longitud) {
            agregaFinal(elemento);
        } else {
            Nodo* nuevo = new Nodo(elemento);
            Nodo* temp = cabeza;

            for (int j = 0; j < i - 1; j++) 
                temp = temp->siguiente;

            nuevo->anterior = temp;
            nuevo->siguiente = temp->siguiente;
            temp->siguiente->anterior = nuevo;
            temp->siguiente = nuevo
            longitud++;
        }
    }

    /**
     * Elimina un elemento de la lista. Si el elemento no está contenido en la
     * lista, el método no la modifica.
     * @param elemento el elemento a eliminar.
     */
    void elimina(T& elemento) {
        
    }

};