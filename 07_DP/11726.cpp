/******************************************************************************

11726 2 * n ≈∏¿œ∏µ

*******************************************************************************/
#include <iostream>
#include <vector>

using namespace std;
int main()
{
    int n;
    cin >> n;

    vector <int> fibo(n + 1, 0);

    fibo[1] = 1;
    fibo[2] = 2;

    for (int i = 3; i <= n; i++) {
        fibo[i] = fibo[i - 1] + fibo[i - 2];
    }

    int res = 0;
    res = fibo[n] % 100007;

    cout << res;

    return 0;
}