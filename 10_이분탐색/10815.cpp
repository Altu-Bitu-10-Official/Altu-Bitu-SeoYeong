#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<int> cards(N);
    for (int i = 0; i < N; i++) {
        cin >> cards[i];
    }

    sort(cards.begin(), cards.end());

    int M;
    cin >> M;

    for (int i = 0; i < M; i++) {
        int num;
        cin >> num;

        if (binary_search(cards.begin(), cards.end(), num)) {
            cout << 1 << ' ';
        }
        else {
            cout << 0 << ' ';
        }
    }

    return 0;
}