// sorting algorithms in C++
// bubble sort, selection sort, insertion sort, merge sort, quick sort
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
class Sorting {
public:
    void bubbleSort(vector<int>& arr) {
        int n = arr.size();
        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - i - 1; j++) {
                if (arr[j] > arr[j + 1]) {
                    swap(arr[j], arr[j + 1]);
                }
            }
        }
    }
    void selectionSort(vector<int>& arr) {
        int n = arr.size();
        for (int i = 0; i < n - 1; i++) {
            int minIndex = i;
            for (int j = i + 1; j < n; j++) {
                if (arr[j] < arr[minIndex]) {
                    minIndex = j;
                }
            }
            swap(arr[i], arr[minIndex]);
        }
    }
    void insertionSort(vector<int>& arr) {
        int n = arr.size();
        for (int i = 1; i < n; i++) {
            int key = arr[i];
            int j = i - 1;
            while (j >= 0 && arr[j] > key) {
                arr[j + 1] = arr[j];
                j--;
            }
            arr[j + 1] = key;
        }
    }
    void mergeSort(vector<int>& arr) {
        if (arr.size() <= 1) return;
        int mid = arr.size() / 2;
        vector<int> left(arr.begin(), arr.begin() + mid);
        vector<int> right(arr.begin() + mid, arr.end());
        mergeSort(left);
        mergeSort(right);
        merge(arr, left, right);
    }
    void merge(vector<int>& arr, vector<int>& left, vector<int>& right) {
        int i = 0, j = 0, k = 0;
        while (i < left.size() && j < right.size()) {
            if (left[i] < right[j]) {
                arr[k++] = left[i++];
            } else {
                arr[k++] = right[j++];
            }
        }
        while (i < left.size()) {
            arr[k++] = left[i++];
        }
        while (j < right.size()) {
            arr[k++] = right[j++];
        }
    }
    void quickSort(vector<int>& arr, int low, int high) {
        if (low < high) {
            int pi = partition(arr, low, high);
            quickSort(arr, low, pi - 1);
            quickSort(arr, pi + 1, high);
        }
    }
    int partition(vector<int>& arr, int low, int high) {
        int pivot = arr[high];
        int i = low - 1;
        for (int j = low; j < high; j++) {
            if (arr[j] < pivot) {
                i++;
                swap(arr[i], arr[j]);
            }
        }
        swap(arr[i + 1], arr[high]);
        return i + 1;
    }
};
int main() {
    vector<int> arr = {5, 2, 9, 1, 5, 6};
    Sorting sorter;
    sorter.bubbleSort(arr);
    cout << "Bubble Sort: ";
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
    arr = {5, 2, 9, 1, 5, 6};
    sorter.selectionSort(arr);
    cout << "Selection Sort: ";
    for (int num : arr) {
        cout << num << " ";
    }   
    cout << endl;
    arr = {5, 2, 9, 1, 5, 6};
    sorter.insertionSort(arr);
    cout << "Insertion Sort: ";
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
    arr = {5, 2, 9, 1, 5, 6};
    sorter.mergeSort(arr);
    cout << "Merge Sort: ";
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
    arr = {5, 2, 9, 1, 5, 6};
    sorter.quickSort(arr, 0, arr.size() - 1);
    cout << "Quick Sort: ";
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;


    return 0;
}
