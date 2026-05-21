/******************************************************************************

2644¹ø ÃÌ¼ö°è»ê, dfs

*******************************************************************************/
#include <iostream>
#include <vector>

using namespace std;

vector <int> graph[10001];
bool visited[10001];
int res = -1;

void dfs(int now, int target, int count) {
    visited[now] = true;

    if (now == target) {
        res = count;
        return;
    }


    for (int next : graph[now]) {
        if (!visited[next]) {
            dfs(next, target, count + 1);
        }
    }

}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n;
    cin >> n;

    int p, q;
    cin >> p >> q;

    int m;
    cin >> m;

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;

        graph[a].push_back(b);
        graph[b].push_back(a);
    }

    dfs(p, q, 0);

    cout << res << "\n";

    return 0;
}