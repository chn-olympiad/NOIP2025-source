#include <bits/stdc++.h>
using namespace std;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int c,t;
    cin >> c >> t;
    while (t--)
    {
        int n,m;
        long long ans = 1;
        cin >> n >> m;
        for (int i = 1;i <= n;i++) ans = ans * 2 % 998244353;
        cout << ans % 998244353 << '\n';
    }
    /*
    int id = 0;
        struct node
        {
            double num;
            int opt,value;
            bool operator < (const node k) const
            {
                return num > k.num;
            }
        } b[100002];
        for (int i = 1;i <= n;i++) cin >> a[i];ma[a[i]] = 1;
        for (auto[x,y] : ma) b[++id].num = x; b[id].opt = 1,
        sort(b+1,b+2*n+1);
    */
    return 0;
}
