#include <iostream>
#include <vector>
#include <ctime>

using namespace std;

const int MAX_SIZE = 40;

void printVector(vector<int>& arr) {
    int n = arr.size();
    cout << "[";
    for (int i = 0; i < n - 1; i++) 
        cout << arr[i] << ", ";
    cout << arr[n - 1] << "]" << endl;    
}

void randomVector(vector<int>& arr) {
    srand(time(0));
    for (int i = 0; i < arr.size(); i++) 
        arr[i] = rand() % 100 + 1;
}

void insertionSort(vector<int>& arr) {
    for (int i = 1; i < arr.size(); i++) {
        int llave = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > llave) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = llave;
    }
}

int busquedaLineal(vector<int>& arr, int elemento) {
    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] == elemento)
            return i;
    }
    return -1;
}

int busquedaLinealR(vector<int>& arr, int elemento, int indice) {
    if (indice == arr.size())
        return -1;
    if (arr[indice] == elemento)
        return indice;
    return busquedaLinealR(arr, elemento, indice + 1);
}

int busquedaLinealR(vector<int>& arr, int elemento) {
    return busquedaLinealR(arr, elemento, 0);   
}

int busquedaLinealOpt(vector<int>& arr, int elemento) {
    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] == elemento)
            return i;
        if (arr[i] > elemento)
            return -1;
    }
    return -1;
}

int main() {
    vector<int> arr(MAX_SIZE);
    randomVector(arr);
    printVector(arr);
    insertionSort(arr);
    printVector(arr);
    srand(time(0));
    int elemento = arr[ rand()  % arr.size()];
    
    cout << "Elemento a buscar: " << elemento << endl;
    cout << "busquedaLineal: " << busquedaLineal(arr, elemento) << endl;
    cout << "busquedaLinealOpt: " << busquedaLinealOpt(arr, elemento) << endl;

    return 0;
}