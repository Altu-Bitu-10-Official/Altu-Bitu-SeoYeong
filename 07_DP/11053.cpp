/******************************************************************************
11053: 가장 긴 증가하는 부분 수열 LIS
*******************************************************************************/
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    int n;
    cin >> n;

    //입력 숫자들
    vector <int> arr(n + 1, 0);

    // arr[i]를 마지막 숫자로 하는 증가 부분 수열의 최대 길이
    vector <int> dp(n + 1, 1);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }


    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (arr[j] < arr[i]) {
                dp[i] = max(dp[i], dp[j] + 1);
            }
        }
    }

    int max = 0;

    for (int i = 0; i < n; i++) {

        if (max < dp[i]) {
            max = dp[i];
        }
    }

    cout << max;
    return 0;
}