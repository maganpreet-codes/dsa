#include <iostream>
using namespace std;

int main() {
	int n, source;
	int a[10][10];
	int dist[10];
	int visited[10] = {0};

	cout << "Enter number of vertices: ";
	cin >> n;

	cout << "Enter adjacency matrix:\n";

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> a[i][j];
		}
	}

	cout << "Enter source vertex: ";
	cin >> source;

	// Initialize distances
	for (int i = 0; i < n; i++)
		dist[i] = 9999;

	dist[source] = 0;

	// Dijkstra's Algorithm
	for (int count = 0; count < n; count++) {
		int min = 9999;
		int u = -1;

		// Find unvisited vertex with minimum distance
		for (int i = 0; i < n; i++) {
			if (visited[i] == 0 && dist[i] < min) {
				min = dist[i];
				u = i;
			}
		}

		if (u == -1)
			break;

		visited[u] = 1;

		// Update distances
		for (int v = 0; v < n; v++) {
			if (a[u][v] != 0 && visited[v] == 0 &&
			        dist[u] + a[u][v] < dist[v]) {
				dist[v] = dist[u] + a[u][v];
			}
		}
	}

	cout << "\nShortest distances from vertex " << source << ":\n";

	for (int i = 0; i < n; i++) {
		if (dist[i] == 9999)
			cout << source << " to " << i << " = No path\n";
		else
			cout << source << " to " << i << " = " << dist[i] << endl;
	}

	return 0;
}