#include<bits/stdc++.h>
using namespace std;
int a[100005];
long long s[100005];
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n;
    long long m;
    cin >> n >> m;
    int minx = 2e9;
    for(int i = 1;i <= n;i++)
    {
        cin >> a[i];
        int b;
        cin >> b;
        minx = min(minx, a[i] + b);
    }
    sort(a + 1, a + n + 1);
    long long ans = m / minx * 2;
    for(int i = 1;i <= n;i++)
    {
        s[i] = s[i - 1] + a[i];
        if(s[i] > m) break;
        ans = max(ans, i + ((m - s[i]) / minx * 2));
    }
    cout << ans;
    return 0;
}
