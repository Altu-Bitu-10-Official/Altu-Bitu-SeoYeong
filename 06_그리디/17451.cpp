/******************************************************************************
백준 17451 평행우주
*******************************************************************************/
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n;
    cin >> n;

    vector<long long> dis(n);

    for (int i = 0; i < n; i++) {
        cin >> dis[i];
    }

    long long speed = dis[n - 1];

    // 뒤에서부터 순회
    for (int i = n - 2; i >= 0; i--) {
        if (speed % dis[i] == 0) {
            // 이미 dis[i]의 배수면 그대로 가능
            continue;
        }
        else {
            // speed보다 크거나 같은 dis[i]의 배수로 올림
            speed = (speed / dis[i] + 1) * dis[i];
        }
    }

    cout << speed;

    return 0;
}