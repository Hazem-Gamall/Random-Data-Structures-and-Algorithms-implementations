#include <iostream>
#include <chrono>
#include <ctime>

using namespace std;

void max_heapify(int a[], int ind, int size) {
	int left = ind * 2;
	int right = ind * 2 + 1;
	int largest;
	if (left < size && a[left] > a[ind]) {
		largest = left;
	}
	else {
		largest = ind;
	}
	if (right<size && a[right]>a[largest]) {
		largest = right;
	}
	if (largest != ind) {
		swap(a[ind], a[largest]);
		max_heapify(a, largest, size);
	}
}

void build_max_heap(int a[], int size) {
	for (int i = size / 2; i >= 0; i--) {
		max_heapify(a, i, size);
	}
}

void heapsort(int a[], int size) {
	build_max_heap(a, size);
	for (int i = size - 1; i > 0; i--) {
		swap(a[0], a[i]);
		max_heapify(a, 0, i);
	}
}

int main() {
	int ar[10] = {9,8,7,6,5,4,3,2,1,0};

	auto start1 = std::chrono::high_resolution_clock::now();
	heapsort(ar, 10);
	auto stop1 = std::chrono::high_resolution_clock::now();
	auto duration1 = std::chrono::duration_cast<chrono::microseconds>(stop1 - start1);

	cout << "heapSort: " << duration1.count() << endl;

	for (int i : ar) {
		cout << i << endl;
	}


	return 0;
}