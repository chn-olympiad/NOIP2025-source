#include<bits/stdc++.h>
using namespace std;
const int N = int(1e5) + 10, M = 20;
long long a[N], sum[N];
int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    for(int i = 1; i <= n; i++)
    {
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
    }
    int q;
    cin >> q;
    while(q--)
    {
        int l, r;
        cin >> l >> r;
        unsigned long long ret = 0;
        for(int i = 1; i <= n; i++)
        {
            long long res = 0;
            for(int x = 1; x <= i; x++)
                for(int y = x + l - 1; y <= x + r - 1; y++)
                    if(y >= i) res = max(res, sum[y] - sum[x]);
            ret ^= (1ull * i * res);
        }
        cout << 0 << '\n';
    }
    return 0;
}