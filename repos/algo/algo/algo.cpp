#include <iostream>
#include <Vector>
#include <chrono>
#include <ctime>
#include <cstdlib>
#include <iomanip>
using namespace std;
using namespace chrono;


void heapify(vector<int>& arr, int n, int i) {
	int l = i * 2 + 1;
	int r = i * 2 + 2;

	int largest = i;

	if (l < n && arr[l] > arr[largest]) {
		largest = l;
	}

	if (r < n && arr[r] > arr[largest]) {
		largest = r;
	}

	if (largest != i) {
		swap(arr[i], arr[largest]);

		heapify(arr, n, largest);
	}

}

void buildHeap(vector<int>&arr) {
	int start_idx = (arr.size() / 2) -1;

	for (int i = start_idx; i >= 0; i--) {
		heapify(arr, arr.size(), i);
	}
}

void heapSort(vector<int>& arr) {

	buildHeap(arr);
	for (int i = arr.size() - 1; i > 0; i--) {
		swap(arr[0], arr[i]);
		heapify(arr, i, 0);
	}
}

int partition(vector<int>& a, int low, int high) {
	int x = a[high];
	int i = low - 1;
	for (int j = low; j <= high - 1; j++) {
		if (a[j] <= x) {
			i++;
			swap(a[i], a[j]);
		}

	}
	swap(a[high], a[i + 1]);
	return i + 1;
}

void quickSort(vector<int>& a, int low, int high) {
	if (low < high) {
		int q = partition(a, low, high);
		quickSort(a, low, q - 1);
		quickSort(a, q + 1, high);
	}
}

int main() {
	srand(long(time(0)));
	vector<int> a;
	vector<int> b;
	for (int i = 0; i < 1000; i++) {
		a.push_back(rand() % 10000);
	}
	b = a;

	auto start1 = chrono::high_resolution_clock::now();
	heapSort(a); 
	auto stop1 = chrono::high_resolution_clock::now();

	auto duration = duration_cast<chrono::microseconds>(stop1 - start1);
	cout << "HeapSort: " << setw(4) << duration.count() << endl;

	auto start2 = chrono::high_resolution_clock::now();
	quickSort(b, 0, b.size() - 1);
	auto stop2 = chrono::high_resolution_clock::now();

	auto duration2 = duration_cast<chrono::microseconds>(stop2 - start2);
	cout << "QuickSort: " << setw(3) << duration2.count() << endl;


	return 0;
}
