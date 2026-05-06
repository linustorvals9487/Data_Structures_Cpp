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
    int n = arr.size();

    for (int i = 0; i < n; i++) {
        int llave = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > llave) {
            arr[j +  1] = arr[j];
            j--;
        }
        arr[j + 1] = llave;
    }
}

int busquedaBinariaI(vector<int>& arr, int elemento) {
    int min = 0;
    int max = arr.size() - 1;
    while (min <= max) {
        int medio = min + (max - min) / 2;
        if (arr[medio] < elemento) 
            min = medio + 1;
        else if (arr[medio] > elemento)
            max = medio - 1; 
        else
            return medio;
    }
    return -1;
}

int busquedaBinariaR(vector<int>& arr, int elemento, int min, int max) {
    if (min > max)
        return -1;
    int medio = min + (max - min) / 2;
    if (arr[medio] < elemento)
        return busquedaBinariaR(arr, elemento, medio + 1, max);
    if (arr[medio] > elemento)
        return busquedaBinariaR(arr, elemento, min, medio - 1);
    return medio;
}

int busquedaBinariaR(vector<int>& arr, int elemento) {
    return busquedaBinariaR(arr, elemento, 0, arr.size() - 1);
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
    cout << "busquedaBinariaI: " << busquedaBinariaI(arr, elemento) << endl;
    cout << "busquedaBinariaR: " << busquedaBinariaR(arr, elemento) << endl;

    return 0;
}