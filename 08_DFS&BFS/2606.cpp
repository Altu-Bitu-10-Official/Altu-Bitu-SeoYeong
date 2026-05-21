/******************************************************************************

2606 바이러스
dfs, 방향x(양방향)

*******************************************************************************/
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

vector <int> graph[10001];
bool visited[1001];
int virus = 0;

void dfs(int node) {
    visited[node] = true;

    for (int next : graph[node]) {
        if (!visited[next]) {
            virus++;
            dfs(next);
        }
    }
}

int main()
{
    cin.tie(NULL);
    cout.tie(NULL);

    int n, m;
    cin >> n >> m;

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;

        graph[a].push_back(b);
        graph[b].push_back(a);
    }

    dfs(1);
    cout << virus;
    return 0;
}