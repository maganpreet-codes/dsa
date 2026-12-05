#include <iostream>
using namespace std;

struct Edge {
	int u, v, w;
};

int findParent(int parent[], int v) {
	while (parent[v] != v)
		v = parent[v];

	return v;
}

int main() {
	int n, m;
	Edge e[50];

	cout << "Enter number of vertices: ";
	cin >> n;

	cout << "Enter number of edges: ";
	cin >> m;

	cout << "Enter edges (u v weight):\n";
	for (int i = 0; i < m; i++) {
		cin >> e[i].u >> e[i].v >> e[i].w;
	}

	// Sort edges by weight (ascending)
	for (int i = 0; i < m - 1; i++) {
		for (int j = 0; j < m - i - 1; j++) {
			if (e[j].w > e[j + 1].w) {
				Edge temp = e[j];
				e[j] = e[j + 1];
				e[j + 1] = temp;
			}
		}
	}

	int parent[10];

	for (int i = 0; i < n; i++)
		parent[i] = i;

	int count = 0, total = 0;

	cout << "\nEdges in MST:\n";

	for (int i = 0; i < m && count < n - 1; i++) {
		int pu = findParent(parent, e[i].u);
		int pv = findParent(parent, e[i].v);

		// If vertices belong to different sets, select edge
		if (pu != pv) {
			cout << e[i].u << " - " << e[i].v
			     << " : " << e[i].w << endl;

			parent[pu] = pv;

			total += e[i].w;
			count++;
		}
	}

	if (count != n - 1)
		cout << "MST does not exist. Graph is disconnected.\n";
	else
		cout << "Total weight of MST: " << total;

	return 0;
}