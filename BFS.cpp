#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void BFS(vector<int> adj[], int start, int V) {
    bool visited[V] = {false};
    int distance[V];
    int predecessor[V];
    for (int i = 0; i < V; i++) {
        distance[i] = 9999;
        predecessor[i] = -1;
    }
    queue<int> Q;
    visited[start] = true;
    distance[start] = 0;
    Q.push(start);
    while (!Q.empty()) {
        int u = Q.front();
        Q.pop();
        cout << u << " ";
        for (int v : adj[u]) {
            if (visited[v] == false) {
                visited[v] = true;
                distance[v] = distance[u] + 1;
                predecessor[v] = u;

                Q.push(v);
            }
        }
    }
    cout << "\n";
    cout << "Distance: ";
    for (int i = 0; i < V; i++) {
        cout << distance[i] << " ";
    }
    cout << "\nPredecessor: ";
    for (int i = 0; i < V; i++) {
        cout << predecessor[i] << " ";
    }
}
int main() {
    int V = 7;

    vector<int> adj[V];
    adj[0].push_back(1);
    adj[0].push_back(2);
    adj[1].push_back(3);
    adj[1].push_back(4);
    adj[2].push_back(5);
    adj[2].push_back(6);
    BFS(adj, 0, V);
    return 0;
}