#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int K;
    cin >> K;

    vector<int> dir(6);
    vector<int> len(6);

    for (int i = 0; i < 6; i++) {
        cin >> dir[i] >> len[i];
    }

    int maxWidth = 0;
    int maxHeight = 0;
    int maxWidthIdx = 0;
    int maxHeightIdx = 0;

    // 가장 긴 가로, 가장 긴 세로 찾기
    for (int i = 0; i < 6; i++) {
        if (dir[i] == 1 || dir[i] == 2) { // 동, 서 = 가로
            if (len[i] > maxWidth) {
                maxWidth = len[i];
                maxWidthIdx = i;
            }
        }
        else { // 남, 북 = 세로
            if (len[i] > maxHeight) {
                maxHeight = len[i];
                maxHeightIdx = i;
            }
        }
    }

    int bigArea = maxWidth * maxHeight;

    // 작은 직사각형의 가로, 세로 찾기
    int smallWidth = abs(len[(maxHeightIdx + 5) % 6] - len[(maxHeightIdx + 1) % 6]);
    int smallHeight = abs(len[(maxWidthIdx + 5) % 6] - len[(maxWidthIdx + 1) % 6]);

    int smallArea = smallWidth * smallHeight;

    int result = (bigArea - smallArea) * K;

    cout << result << '\n';

    return 0;
}