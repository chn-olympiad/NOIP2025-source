#include <cstdio>
#include <iostream>
#include <algorithm>
using namespace std;
int n;
long long m,a[100005],b[100005],ans,s[100005];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for (int i = 1;i <= n;i++)
    {
        cin >> a[i] >> b[i];
        b[i] += a[i];
    }
    sort(a + 1,a + n + 1);
    sort(b + 1,b + n + 1);
    for (int i = 1;i <= n;i++)
    {
        s[i] = s[i - 1] + a[i];
    }
    for (int i = 0;i <= n && a[i] <= b[1] && s[i] < m;i++)
    {
        ans = max(ans,i + (m - s[i]) / b[1] * 2);
    }
    cout << ans;
    return 0;
}
