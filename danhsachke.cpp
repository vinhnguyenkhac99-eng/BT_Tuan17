#include <iostream>
using namespace std;

struct Node {
    int v;
    Node* next;
};

Node* adj[13];

Node* createNode(int v) {
    Node* p = new Node;
    p->v = v;
    p->next = NULL;
    return p;
}

void addEdge(int u, int v) {
    Node* p = createNode(v);
    p->next = adj[u];
    adj[u] = p;

    Node* q = createNode(u);
    q->next = adj[v];
    adj[v] = q;
}

int main() {
    int n = 12;

    for (int i = 1; i <= n; i++)
        adj[i] = NULL;

    addEdge(1,2);
    addEdge(1,4);
    addEdge(1,5);
    addEdge(1,6);
    addEdge(1,7);
    addEdge(1,8);
    addEdge(1,10);

    addEdge(2,3);
    addEdge(2,11);

    addEdge(3,12);

    addEdge(5,12);

    addEdge(6,5);
    addEdge(6,12);

    addEdge(10,11);

    cout << "Danh sach ke:\n";
    for (int i = 1; i <= n; i++) {
        cout << i << " -> ";
        Node* p = adj[i];
        while (p != NULL) {
            cout << p->v << " ";
            p = p->next;
        }
        cout << endl;
    }

    return 0;
}
