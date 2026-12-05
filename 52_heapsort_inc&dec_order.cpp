#include <iostream>
using namespace std;

void heapify(int a[], int n, int i, bool maxHeap) {
	int largest = i;
	int left = 2 * i + 1;
	int right = 2 * i + 2;

	if (maxHeap) {
		if (left < n && a[left] > a[largest])
			largest = left;

		if (right < n && a[right] > a[largest])
			largest = right;
	} else {
		if (left < n && a[left] < a[largest])
			largest = left;

		if (right < n && a[right] < a[largest])
			largest = right;
	}

	if (largest != i) {
		swap(a[i], a[largest]);
		heapify(a, n, largest, maxHeap);
	}
}

// heap sort
void heapSort(int a[], int n, bool maxHeap) {
	//BUILD HEAP
	for (int i = n / 2 - 1; i >= 0; i--)
		heapify(a, n, i, maxHeap);

	//Extract elements
	for (int i = n - 1; i >= 0; i--) {
		swap(a[0], a[i]);
		heapify(a, i, 0, maxHeap);
	}
}

void display(int a[], int n) {
	for (int i = 0; i < n; i++)
		cout << a[i] << " ";
	cout << endl;
}

int main() {
	int a[] = {40, 10, 30, 50, 20};
	int n = 5;

	//increasing order
	heapSort(a, n, true);

	cout << "Increasing order: ";
	display(a, n);

	//reset array
	int b[] = {40, 10, 30, 50, 20};

	//decreasing order
	heapSort(b, n, false);
	cout << "Decreasing order: ";
	display(b, n);

	return 0;
}