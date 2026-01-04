#include <iostream>
using namespace std;

void merge(int a[], int l, int m, int r) {
	int s1, s2, i, j, k;
	s1 = m - l + 1;
	s2 = r - m;

	int* left = new int[s1], * right = new int[s2];

	for (i = 0; i < s1; i++) {
		left[i] = a[i + l];
	}
	for (j = 0; j < s2; j++) {
		right[j] = a[j + m + 1];
	}
	k = l; i = 0; j = 0;
	while (i < s1 && j < s2) {
		if (left[i] < right[j]) {
			a[k++] = left[i++];
		}
		else {
			a[k++] = right[j++];
		}
	}
	while (i < s1) {
		a[k++] = left[i++];
	}while (j < s2) {
		a[k++] = right[j++];
	}

}

void mergeSort(int a[], int l, int r) {
	int m;
	if (l < r) {
		m = (l + r) / 2;
		mergeSort(a, l, m);
		mergeSort(a, m + 1, r);
		merge(a, l, m, r);
	}
}

int main() {
	int ar[10] = { 9,8,7,6,5,4,3,2,1,0 };
	mergeSort(ar,0,9);

	for (int i : ar) {
		cout << i << endl;
	}
	return 0;
}
