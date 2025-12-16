#include <bits/stdc++.h>
using namespace std;
const int maxn = 1e5+7;
struct T
{
    long long x,y;
}t[maxn];
bool flag2 = 1;
int n;
long long m;
long long minn2=1000000000000,minn3=1000000000000;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> m;
    for (int i = 1;i <= n;i++)
    {
        cin >> t[i].x >> t[i].y;
        if (t[i].x+t[i].y<minn2)
        {
            minn2 = t[i].x + t[i].y;
        }
        minn3 = min(t[i].x,minn3);
    }
    long long ans = m / minn2 * 2;
    long long mod1 = m%minn2;
    if (mod1 >= minn3)
    {
        ans++;
    }
    cout << ans << '\n';
    return 0;
}
