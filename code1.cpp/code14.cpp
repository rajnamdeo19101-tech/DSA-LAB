#include <iostream>
#include <chrono>
using namespace std;
using namespace std::chrono;
class SortComparison {
 public:
 int arr[10];
 SortComparison(){}
 void display();
 void bubbleSort();
 void selectionSort();
 void insertionSort();

};
void SortComparison::display() {
 cout << "The elements in the array are: " << endl;
 for (int i = 0; i < 10; i++) {
 cout << arr[i] << " ";
 }
 cout << endl;
}
void SortComparison::bubbleSort() {
 auto start = high_resolution_clock::now();
 for (int i = 0; i < 10 - 1; i++) {
 for (int j = 0; j < 10 - i - 1; j++) {
 if (arr[j] > arr[j + 1]) {
 swap(arr[j], arr[j + 1]);
 }
 }
 }
 auto stop = high_resolution_clock::now();
 auto duration = duration_cast<microseconds>(stop - start);
 cout << "Time taken by Bubble Sort: " << duration.count() << " microseconds" << endl;
}
void SortComparison::selectionSort() {
 auto start = high_resolution_clock::now();
 for (int i = 0; i < 10 - 1; i++) {
 int min_idx = i;
 for (int j = i + 1; j < 10; j++) {
 if (arr[j] < arr[min_idx]) {
 min_idx = j;
 }
 }
 swap(arr[min_idx], arr[i]);
 }
 auto stop = high_resolution_clock::now();
 auto duration = duration_cast<microseconds>(stop - start);
 cout << "Time taken by Selection Sort: " << duration.count() << " microseconds" << endl;
}
void SortComparison::insertionSort() {
 auto start = high_resolution_clock::now();
 for (int i = 1; i < 10; i++) {
 int key = arr[i];
 int j = i - 1;
 while (j >= 0 && arr[j] > key) {
 arr[j + 1] = arr[j];
 j--;
 }
 arr[j + 1] = key;
 }
 auto stop = high_resolution_clock::now();
 auto duration = duration_cast<microseconds>(stop - start);
 cout << "Time taken by Insertion Sort: " << duration.count() << " microseconds" << endl;
}
int main() {
 SortComparison sc;
 cout << "Enter 10 elements in the array: " << endl;
 for (int i = 0; i < 10; i++) {
 cin >> sc.arr[i];
 }
 sc.display();
 sc.bubbleSort();
 sc.selectionSort();
 sc.insertionSort();
 return 0;
}