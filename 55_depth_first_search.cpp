#include <iostream>
using namespace std;

void DSF(int a[10][10], int visited[10], int n, int v) {
	visited[v] = 1;
	cout << v << " ";
	for (int i = 0 ; i < n; i++) {
		if (a[v][i] == 1 && visited[i] == 0) {
			DSF(a, visited, n, i);
		}
	}
}

int main() {
	int a[10][10], n, start;
	int visited[10] = {0};

	cout << "Enter number of vertices: ";
	cin >> n;

	cout << "Enter the adjacency mztrix: \n";
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> a[i][j];
		}
	}
	cout << "Enter starting vertex( 0 to" << n - 1 << "): ";
	cin >> start;

	cout << "DSF Traversal: ";
	DSF(a, visited, n, start);

	return 0;
}