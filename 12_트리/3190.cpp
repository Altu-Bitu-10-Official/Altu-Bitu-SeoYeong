/******************************************************************************

뱀 문제

*******************************************************************************/
#include <iostream>
#include <deque>
#include <vector>
#include <map>

using namespace std;

int main() {
    ios::sync_with_stdio(false);

    int N, K;
    cin >> N >> K;

    vector<vector<int>> board(N + 1, vector<int>(N + 1, 0));

    // 사과 위치
    for (int i = 0; i < K; i++) {
        int r, c;
        cin >> r >> c;
        board[r][c] = 1;
    }

    int L;
    cin >> L;

    map<int, char> turnInfo;

    for (int i = 0; i < L; i++) {
        int x;
        char c;
        cin >> x >> c;
        turnInfo[x] = c;
    }

    // 방향: 오른쪽, 아래, 왼쪽, 위
    int dr[4] = { 0, 1, 0, -1 };
    int dc[4] = { 1, 0, -1, 0 };

    int dir = 0; // 처음에는 오른쪽
    int time = 0;

    deque<pair<int, int>> snake;
    snake.push_back({ 1, 1 });
    board[1][1] = 2; // 뱀이 있는 위치

    while (true) {
        time++;

        int headR = snake.front().first;
        int headC = snake.front().second;

        int nr = headR + dr[dir];
        int nc = headC + dc[dir];

        // 벽에 부딪히거나 자기 몸에 부딪히면 종료
        if (nr < 1 || nr > N || nc < 1 || nc > N || board[nr][nc] == 2) {
            break;
        }

        // 머리 이동
        snake.push_front({ nr, nc });

        // 사과가 있으면 꼬리는 그대로
        if (board[nr][nc] == 1) {
            board[nr][nc] = 2;
        }
        // 사과가 없으면 꼬리 제거
        else {
            board[nr][nc] = 2;

            int tailR = snake.back().first;
            int tailC = snake.back().second;
            snake.pop_back();

            board[tailR][tailC] = 0;
        }

        // 현재 시간이 방향 전환 시간이라면 회전
        if (turnInfo.count(time)) {
            char turn = turnInfo[time];

            if (turn == 'D') {
                dir = (dir + 1) % 4;
            }
            else if (turn == 'L') {
                dir = (dir + 3) % 4;
            }
        }
    }

    cout << time << '\n';

    return 0;
}