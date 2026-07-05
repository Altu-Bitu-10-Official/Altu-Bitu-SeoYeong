#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, R, Q;
    cin >> N >> R >> Q;

    vector<vector<int>> tree(N + 1);

    for (int i = 0; i < N - 1; i++) {
        int u, v;
        cin >> u >> v;

        tree[u].push_back(v);
        tree[v].push_back(u);
    }

    vector<int> parent(N + 1, 0);
    vector<int> subtreeSize(N + 1, 1);
    vector<int> order;

    // 루트 R부터 DFS
    stack<int> st;
    st.push(R);
    parent[R] = -1;

    while (!st.empty()) {
        int cur = st.top();
        st.pop();

        order.push_back(cur);

        for (int next : tree[cur]) {
            if (next == parent[cur]) continue;

            parent[next] = cur;
            st.push(next);
        }
    }

    // 자식부터 부모 방향으로 subtree size 계산
    reverse(order.begin(), order.end());

    for (int cur : order) {
        if (parent[cur] != -1) {
            subtreeSize[parent[cur]] += subtreeSize[cur];
        }
    }

    while (Q--) {
        int u;
        cin >> u;

        cout << subtreeSize[u] << '\n';
    }

    return 0;
}