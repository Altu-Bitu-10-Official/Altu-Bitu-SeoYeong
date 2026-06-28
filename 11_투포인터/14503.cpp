#include <iostream>
#include <vector>
using namespace std;

int N, M;
int r, c, d;
vector<vector<int>> room;

// 북, 동, 남, 서
int dr[4] = { -1, 0, 1, 0 };
int dc[4] = { 0, 1, 0, -1 };

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M;
    cin >> r >> c >> d;

    room.assign(N, vector<int>(M));

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cin >> room[i][j];
        }
    }

    int answer = 0;

    while (true) {
        // 1. 현재 칸이 아직 청소되지 않은 경우 청소
        if (room[r][c] == 0) {
            room[r][c] = 2;
            answer++;
        }

        bool moved = false;

        // 2. 현재 칸의 주변 4칸 확인
        for (int i = 0; i < 4; i++) {
            // 반시계 방향으로 90도 회전
            d = (d + 3) % 4;

            int nr = r + dr[d];
            int nc = c + dc[d];

            // 청소되지 않은 빈 칸이 있으면 전진
            if (room[nr][nc] == 0) {
                r = nr;
                c = nc;
                moved = true;
                break;
            }
        }

        // 3. 주변 4칸 중 청소되지 않은 빈 칸이 없는 경우
        if (!moved) {
            int backDir = (d + 2) % 4;
            int br = r + dr[backDir];
            int bc = c + dc[backDir];

            // 뒤쪽이 벽이면 작동 종료
            if (room[br][bc] == 1) {
                break;
            }

            // 방향은 유지한 채로 후진
            r = br;
            c = bc;
        }
    }

    cout << answer << '\n';

    return 0;
}