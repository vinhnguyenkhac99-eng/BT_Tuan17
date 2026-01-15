#include <iostream>
using namespace std;

#define MAX 13   
int main() {
    int n = 12;
    int a[MAX][MAX] = {0};

    int edges[][2] = {
        {1,2},{1,4},{1,5},{1,6},{1,7},{1,8},{1,10},
        {2,3},{2,11},
        {3,12},
        {5,12},
        {6,5},{6,12},
        {10,11}
    };

    int m = sizeof(edges) / sizeof(edges[0]);

    for (int i = 0; i < m; i++) {
        int u = edges[i][0];
        int v = edges[i][1];
        a[u][v] = a[v][u] = 1;
    }

    cout << "Ma tran ke:\n";
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++)
            cout << a[i][j] << " ";
        cout << endl;
    }

    return 0;
}
