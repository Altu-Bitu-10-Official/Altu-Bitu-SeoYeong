#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int N, M;
    cin >> N;
    cin >> M;

    vector<int> x(M);
    for (int i = 0; i < M; i++) {
        cin >> x[i];
    }

    int answer = 0;

    // 시작 지점부터 첫 번째 가로등까지
    answer = max(answer, x[0]);

    // 가로등 사이 구간
    for (int i = 1; i < M; i++) {
        int gap = x[i] - x[i - 1];
        answer = max(answer, (gap + 1) / 2);
    }

    // 마지막 가로등부터 끝 지점까지
    answer = max(answer, N - x[M - 1]);

    cout << answer << '\n';

    return 0;
}