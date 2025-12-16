#include<bits/stdc++.h>
using namespace std;
const int N = int(1e5) + 10;
long long x[N];
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    long long m;
    cin >> n >> m;
    long long tmp = 0x3f3f3f3f3f3f3f3f;
    for(int i = 1; i <= n; i++)
    {
        long long y;
        cin >> x[i] >> y;
        tmp = min(tmp, x[i] + y);
    }
    long long res = 0;
    sort(x + 1, x + n + 1);
    for(int i = 0; i <= n; i++)
    {
        if(i >= 1) m -= x[i];
        if(m < 0) break;
        res = max(res, ((m / tmp) << 1) + i);
    }
    cout << res;
    return 0;
}