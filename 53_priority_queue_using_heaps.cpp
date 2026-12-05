#include <iostream>
#include <algorithm>
using namespace std;

void insert(int heap[], int &n, int value) {
	n++;
	int i = n - 1;
	heap[i] = value;
	//move upwards to maintain max heap
	while (i > 0 && heap[(i - 1) / 2] < heap[i]) {
		swap(heap[i], heap[(i - 1) / 2]);
		i = (i - 1) / 2;
	}
}

void deleteMax(int heap[], int &n) {
	if (n == 0) {
		cout << "Priority queue is empty\n";
		return;
	}

	cout << "Deleted highest priority element: " << heap[0] << endl;
	heap[0] = heap[n - 1];
	n--;

	//Move downwards to maintain max heap
	int i = 0;
	while (true) {
		int left = 2 * i + 1;
		int right = 2 * i + 2;
		int largest = i;

		if (left < n && heap[left] > heap[largest])
			largest = left;

		if (right < n && heap[right] > heap[largest])
			largest = right;

		if (largest == i)
			break;

		swap(heap[i], heap[largest]);
		i = largest;
	}
}

void display(int heap[], int n) {
	if (n == 0) {
		cout << "Priority queue is empty\n";
		return;
	}

	cout << "Priority Queue: ";
	for (int i = 0; i < n; i++)
		cout << heap[i] << " ";

	cout << endl;
}

int main() {
	int heap[100];
	int n = 0;
	int choice, value;

	do {
		cout << "\n1.insert";
		cout << "\n2.Delete highest priority";
		cout << "\n3. Display";
		cout << "\n4. Exit";
		cout << "\nEnter choice: ";
		cin >> choice;

		switch (choice) {
			case 1:
				if (n == 100) {
					cout << "Priority queue is full\n";
					break;
				}
				cout << "Enter value: ";
				cin >> value;
				insert(heap, n, value);
				break;

			case 2:
				deleteMax(heap, n);
				break;

			case 3:
				display(heap, n);
				break;

			case 4:
				cout << "Exiting...";
				break;

			default:
				cout << "Invalid choice\n";
		}
	} while (choice != 4);
	return 0;
}