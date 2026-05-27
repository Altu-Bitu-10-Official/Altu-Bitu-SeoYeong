#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int N;
vector<int> nums;
int op[4]; // +, -, *, /

int maxResult = -1000000000;
int minResult = 1000000000;

void dfs(int idx, int current) {
    // 모든 숫자를 다 사용한 경우
    if (idx == N) {
        maxResult = max(maxResult, current);
        minResult = min(minResult, current);
        return;
    }

    // +
    if (op[0] > 0) {
        op[0]--;
        dfs(idx + 1, current + nums[idx]);
        op[0]++;
    }

    // -
    if (op[1] > 0) {
        op[1]--;
        dfs(idx + 1, current - nums[idx]);
        op[1]++;
    }

    // *
    if (op[2] > 0) {
        op[2]--;
        dfs(idx + 1, current * nums[idx]);
        op[2]++;
    }

    // /
    if (op[3] > 0) {
        op[3]--;
        dfs(idx + 1, current / nums[idx]);
        op[3]++;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> N;

    nums.resize(N);
    for (int i = 0; i < N; i++) {
        cin >> nums[i];
    }

    for (int i = 0; i < 4; i++) {
        cin >> op[i];
    }

    dfs(1, nums[0]);

    cout << maxResult << '\n';
    cout << minResult << '\n';

    return 0;
}