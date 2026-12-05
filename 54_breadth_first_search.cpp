#include <iostream>
using namespace std;

void BSF(int a[10][10], int n, int start) {
	int visited[10] = {0};
	int queue[10];
	int front = 0, rear = -1;

	visited[start] = 1;
	queue[++rear] = start;

	cout << "BFS Traversal: ";
	while (front <= rear) {
		int v = queue[front++];
		cout << v << " ";

		for (int i = 0 ; i < n; i++) {
			if (a[v][i] == 1 && visited[i] == 0) {
				visited[i] = 1;
				queue[++rear] = i;
			}
		}
	}
}

int main() {
	int a[10][10], n, start;

	cout << "Enter number of vertices: ";
	cin >> n;
	cout << "Enter adjacency matrix: \n";
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> a[i][j];
		}
	}

	cout << "Enter starting vertex (0 to " << n - 1 << "): ";
	cin >> start;

	BSF(a, n, start);

	return 0;
}