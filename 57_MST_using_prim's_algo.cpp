#include <iostream>
using namespace std;

int main() {
	int n;
	int a[10][10];
	int visited[10] = {0};
	int parent[10];
	int key[10];

	cout << "Enter number of vertices: ";
	cin >> n;

	cout << "Enter adjacency matrix:\n";

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> a[i][j];
		}
	}

	// Initialize arrays
	for (int i = 0; i < n; i++) {
		key[i] = 9999;
		parent[i] = -1;
	}

	key[0] = 0;

	int total = 0;

	// Prim's Algorithm
	for (int count = 0; count < n; count++) {
		int min = 9999;
		int u = -1;

		// Find minimum weight vertex
		for (int i = 0; i < n; i++) {
			if (visited[i] == 0 && key[i] < min) {
				min = key[i];
				u = i;
			}
		}

		if (u == -1)
			break;

		visited[u] = 1;

		// Update adjacent vertices
		for (int v = 0; v < n; v++) {
			if (a[u][v] != 0 && visited[v] == 0 &&
			        a[u][v] < key[v]) {
				key[v] = a[u][v];
				parent[v] = u;
			}
		}
	}

	cout << "\nEdges in MST:\n";

	int edges = 0;

	for (int i = 1; i < n; i++) {
		if (parent[i] != -1) {
			cout << parent[i] << " - " << i
			     << " : " << key[i] << endl;

			total += key[i];
			edges++;
		}
	}

	if (edges != n - 1)
		cout << "MST does not exist. Graph is disconnected.\n";
	else
		cout << "Total weight of MST: " << total;

	return 0;
}