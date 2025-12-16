#include <bits/stdc++.h>
using namespace std;
const int maxn = 5000;
int a[maxn];
int t;
int n,m;
int p[maxn];
long long ans;
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> t;
    while(t--)
    {
        memset(a,0,sizeof(a));
        cin >> n >> m;
        for (int i = 1;i <= n - 1;i++)
        {
            cin >> p[i];
            if (p[i]!=1)
            {
                ans++;
                if (a[p[i]]==0)
                {
                    ans++;
                }
                a[p[i]]++;
            }
        }
        int cnt = 0,pos = 0;
        for (int i = 2;i <= n;i++)
        {
            if (a[i]==0)
            {
                continue;
            }

            if (a[i] < pos)
            {
                continue;
            }
            else
            {
                cnt++;
                pos++;
            }
        }
        ans += cnt+1;
        cout << ans << endl;
    }
    return 0;
}
