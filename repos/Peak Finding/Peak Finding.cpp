#include <iostream>
#include <vector>
using namespace std;

int findPeakUtil(vector<int> arr, int low, int high, int n) {
	// Find index of middle element 
// (low + high)/2 
	int mid = low + (high - low) / 2;

	// Compare middle element with its 
	// neighbours (if neighbours exist) 
	if ((mid == 0 || arr[mid - 1] <= arr[mid]) &&
		(mid == n - 1 || arr[mid + 1] <= arr[mid]))
		return mid;

	// If middle element is not peak and its 
	// left neighbour is greater than it, 
	// then left half must have a peak element 
	else if (mid > 0 && arr[mid - 1] > arr[mid])
		return findPeakUtil(arr, low, (mid - 1), n);

	// If middle element is not peak and its 
	// right neighbour is greater than it, 
	// then right half must have a peak element 
	else
		return findPeakUtil(
			arr, (mid + 1), high, n);

}

int peakFind(vector<int> arr, int n)
{
	return findPeakUtil(arr, 0, n - 1, n);
}

pair<int,int> twoDpeakFinding(vector<vector<int>> a, int l, int m, int n) {
	int i = (l + m) / 2;
	int ind = peakFind(a[i], n);

	if ((i == 0 || a[i-1][ind] <= a[i][ind]) &&
		(i == n - 1 || a[i+1][ind] <= a[i][ind]))
		return { i,ind };

	else if (ind > 0 && a[ind - 1] > a[ind])
		return twoDpeakFinding(a, l, (i - 1), n);

	else
		return twoDpeakFinding(
			a, (i + 1), m, n);
}

int main() {
	vector<int> arr = { 2,4,5,3,12,5,7,8,9,0 };
	vector<vector<int>> twoD = { {1,2,3},
								{4,10,6},
								{7,8,9} };

	cout << twoDpeakFinding(twoD, 0, 3, 3).first << ',' << twoDpeakFinding(twoD, 0, 3, 3).second;
	/*cout << peakFind({ 4,5,6 },3);*/
	return 0;
}