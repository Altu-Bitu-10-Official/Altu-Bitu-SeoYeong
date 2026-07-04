#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, d, k, c;
    cin >> N >> d >> k >> c;

    vector<int> sushi(N);
    for (int i = 0; i < N; i++) {
        cin >> sushi[i];
    }

    vector<int> count(d + 1, 0);

    int kind = 0;

    // 처음 k개 선택
    for (int i = 0; i < k; i++) {
        if (count[sushi[i]] == 0) {
            kind++;
        }
        count[sushi[i]]++;
    }

    int answer = kind;

    // 쿠폰 초밥이 현재 구간에 없으면 +1
    if (count[c] == 0) {
        answer = max(answer, kind + 1);
    }

    // 슬라이딩 윈도우
    for (int i = 1; i < N; i++) {
        // 빠지는 초밥
        int remove = sushi[i - 1];
        count[remove]--;
        if (count[remove] == 0) {
            kind--;
        }

        // 새로 들어오는 초밥
        int add = sushi[(i + k - 1) % N];
        if (count[add] == 0) {
            kind++;
        }
        count[add]++;

        int current = kind;
        if (count[c] == 0) {
            current++;
        }

        answer = max(answer, current);
    }

    cout << answer << '\n';

    return 0;
}