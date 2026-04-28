#include "Basic_Sorting_Algorithms.cpp"
#include <ctime>
#include <vector>
#include <chrono> // Para medir tiempos con precisión

using namespace std;
using namespace std::chrono;

const int MAX_SIZE = 50;

/**
* Inicializa la semilla aleatoria UNA sola vez.
*/
void initRandom() {
    srand(time(NULL));
}

/**
* Genera un arreglo aleatorio con valores entre 1 y 100.
*/
void randomVector(vector<int>& arr) {
    for (int i = 0; i < arr.size(); i++) 
        arr[i] = rand() % 100 + 1;
}

/**
* Imprime el vector en formato [a, b, c]
*/
void printVector(const vector<int>& arr) {
    int n = arr.size();
    cout << "[";
    
    for (int i = 0; i < n - 1; i++) 
        cout << arr[i] << ", ";

    cout << arr[n - 1] << "]" << endl;
}

/**
* Función auxiliar para medir tiempo de ejecución
*/
template <typename Func>
void measureTime(Func sortFunction, vector<int> arr, const string& name) {
    cout << "\n\n*******************  Test de " << name << "  *******************" << endl;
    cout << "Arreglo Desordenado: " << endl;
    printVector(arr);
    auto start = high_resolution_clock::now();

    sortFunction(arr); // Ejecuta el algoritmo

    auto end = high_resolution_clock::now();

    auto duration = duration_cast<microseconds>(end - start);

    cout << "Arreglo Ordenado: " << endl;
    printVector(arr);
    cout << name << " tomó: " << duration.count() << " microsegundos" << endl;
}

/**
* Ejecuta todas las pruebas sobre el mismo arreglo base
* (esto hace la comparación más justa)
*/
void runAllTests() {
    vector<int> original(MAX_SIZE);
    randomVector(original);

    // Copias para que todos los algoritmos trabajen con los mismos datos
    vector<int> arr1 = original;
    vector<int> arr2 = original;
    vector<int> arr3 = original;
    vector<int> arr4 = original;

    cout << "\n----------------------- Ejecutando algoritmos ------------------------\n";

    measureTime(bubbleSort, arr1, "Bubble Sort");
    measureTime(bubbleSort_Opt, arr2, "Bubble Sort Optimizado");
    measureTime(selectionSort, arr3, "Selection Sort");
    measureTime(insertionSort, arr4, "Insertion Sort");
}

/**
* Función principal
*/
int main() {
    initRandom(); // Inicializa aleatoriedad SOLO una vez
    runAllTests();

    return 0;
}