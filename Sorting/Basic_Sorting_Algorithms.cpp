#include <vector>
#include <ctime>
#include <iostream>

/**
* Biblioteca de funciones de busqueda y ordenamiento sobre arreglos de enteros.
*/

using namespace std;

/**
 * Algoritmo que intercambia dos elementos en un vector.
 * @param arr vector de elementos.
 * @param i indice del elemento 1.
 * @param j indice del elemnto 2.
 */
void swapp(vector<int>& arr, int i, int j) {
    int aux = arr[i];
    arr[i] = arr[j];
    arr[j] = aux;
}

/**
 * Algoritmo de besqueda: BubbleSort - O(n^2)
 * @param arr vector a ordenar.
 */
void bubbleSort(vector<int>& arr) {
    int n = arr.size();

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++)
            if (arr[j] > arr[j + 1])
                swapp(arr, j, j + 1);
    }
}

/**
 * Algoritmo de besqueda: BubbleSort - O(n^2)
 * @param arr vector a ordenar.
 */
void bubbleSort_Opt(vector<int>& arr) {
    int n = arr.size();
    bool swapped = false;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swapp(arr, j, j + 1);
                swapped = true;
            }
        }
        if (!swapped)
            return;
    }
}

/**
 * Algoritmo de besqueda: SelectionSort - O(n^2)
 * @param arr vector a ordenar.
 */
void selectionSort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) 
            if (arr[j] < arr[minIndex])
                minIndex = j;
        if (minIndex != i)
            swapp(arr, i, minIndex);
    }
}

/**
 * Algoritmo de besqueda: InsertionSort - O(n^2)
 * @param arr vector a ordenar.
 */
void insertionSort(vector<int>& arr) {
    int n = arr.size();

    for (int i = 1; i < n; i++) {
        int llave = arr[i];
        int j = i - 1;
        while(j >= 0 && arr[j] > llave) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = llave;
    }
}
