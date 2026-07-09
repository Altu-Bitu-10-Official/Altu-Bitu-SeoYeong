#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);

    int N, M;
    cin >> N >> M;

    vector<vector<bool>> taller(N + 1, vector<bool>(N + 1, false));

    for (int i = 0; i < M; i++) {
        int a, b;
        cin >> a >> b;

        // a가 b보다 작다
        taller[a][b] = true;
    }

    // 플로이드-워셜
    // taller[i][j] == true 이면 i가 j보다 작다는 뜻
    for (int k = 1; k <= N; k++) {
        for (int i = 1; i <= N; i++) {
            for (int j = 1; j <= N; j++) {
                if (taller[i][k] && taller[k][j]) {
                    taller[i][j] = true;
                }
            }
        }
    }

    int answer = 0;

    for (int i = 1; i <= N; i++) {
        int knownCount = 0;

        for (int j = 1; j <= N; j++) {
            if (i == j) continue;

            // i가 j보다 작거나, j가 i보다 작으면
            // 둘 사이의 키 관계를 알 수 있음
            if (taller[i][j] || taller[j][i]) {
                knownCount++;
            }
        }

        if (knownCount == N - 1) {
            answer++;
        }
    }

    cout << answer << '\n';

    return 0;
}