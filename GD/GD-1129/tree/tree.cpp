#include <cstdio>
#include <iostream>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    int t, n, f;
    cin >> t;
    while (t--)
    {
        cin >> n >> f;
        for (int i = 1; i < n; ++i)
            cin >> f;
        cout << (((long long)n * (n + 1)) >> 1LL) << '\n';
    }
    return 0;
}
