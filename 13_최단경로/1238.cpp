#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

const int INF = 1e9;

vector<int> dijkstra(int start, vector<vector<pair<int, int>>>& graph) {
    int n = graph.size() - 1;

    vector<int> dist(n + 1, INF);
    priority_queue<
        pair<int, int>,
        vector<pair<int, int>>,
        greater<pair<int, int>>
    > pq;

    dist[start] = 0;
    pq.push({ 0, start });

    while (!pq.empty()) {
        int curDist = pq.top().first;
        int curNode = pq.top().second;
        pq.pop();

        if (curDist > dist[curNode]) continue;

        for (auto next : graph[curNode]) {
            int nextNode = next.first;
            int cost = next.second;

            if (dist[nextNode] > curDist + cost) {
                dist[nextNode] = curDist + cost;
                pq.push({ dist[nextNode], nextNode });
            }
        }
    }

    return dist;
}

int main() {
    ios::sync_with_stdio(false);

    int N, M, X;
    cin >> N >> M >> X;

    vector<vector<pair<int, int>>> graph(N + 1);
    vector<vector<pair<int, int>>> reverseGraph(N + 1);

    for (int i = 0; i < M; i++) {
        int from, to, time;
        cin >> from >> to >> time;

        graph[from].push_back({ to, time });
        reverseGraph[to].push_back({ from, time });
    }

    // X에서 각 마을로 가는 최단거리
    vector<int> fromX = dijkstra(X, graph);

    // 각 마을에서 X로 가는 최단거리
    // 간선을 뒤집은 그래프에서 X부터 다익스트라
    vector<int> toX = dijkstra(X, reverseGraph);

    int answer = 0;

    for (int i = 1; i <= N; i++) {
        answer = max(answer, fromX[i] + toX[i]);
    }

    cout << answer << '\n';

    return 0;
}