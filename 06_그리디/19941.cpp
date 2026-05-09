/******************************************************************************
햄버거 분배
- 인접한 햄버거만 가능

*******************************************************************************/
#include <iostream>
#include <vector>

using namespace std;

int main()
{
    cin.tie(NULL);
    cout.tie(NULL);

    //n: 식탁 길이, k: 햄버거를 선택할 수 있는 거리.
    int n, k;
    cin >> n >> k;

    int ans = 0;

    //입력 문자열
    string tables;
    cin >> tables;

    for (int i = 0; i < n; i++) {
        if (tables[i] == 'P') {

            for (int j = i - k; j <= i + k; j++) {

                if (j >= 0 && j < n && tables[j] == 'H') {

                    tables[j] = 'N';
                    ans++;
                    break;
                }
            }


        }


    }



    cout << ans;

    return 0;
}