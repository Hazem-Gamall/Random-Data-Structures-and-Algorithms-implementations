#include <iostream>
using namespace std;

void countSort(int a[], int n, int k) {
	int* temp = new int[10]  { -1 };
	int* b = new int[n];

	for (int i = 0; i < n; i++) {
		temp[(a[i]/k)%10]++;
	}

	for (int i = 1; i < 10; i++) {
		temp[i] += temp[i - 1];
	}
	for (int i = n-1; i >= 0; i--) {
		b[temp[(a[i]/k)%10]] = a[i];
		temp[(a[i]/k)%10]--;
	}
	for (int i = 0; i < n; i++) {
		a[i] = b[i];
	}
}

int getMax(int a[], int n) {
	int max = a[0];
	for (int i = 1; i < n; i++) {
		if (a[i] > max)
			max = a[i];
	}
	return max;
}

void radixSort(int a[], int n) {
	int m = getMax(a,n);

	for (int i = 1; m / i > 0; i *= 10) {
		countSort(a, n, i);
	}
}

int main() {
	int p[8] = { 170, 45, 75, 90, 802, 24, 2, 66 };
	radixSort(p, 8);

	for (int i : p) {
		cout << i << '\t';
	}
	return 0;
}