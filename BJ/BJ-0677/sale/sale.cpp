#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node
{
    int v, w, id;
    double s;
} b[50005];
int n, m;
const int mod = 998244353;
int f[100005],a[50005];
int cal()
{
    for(int i= 1; i <=m;i++) f[i] = 0;
    for(int i = 1; i <= n;i++)
    {
        for(int j = m;j >= b[i].w;j--)
        {
            f[j] = max(f[j], f[j - b[i].w] + b[i].v);
        }
    }
    return f[m];
}
bool cmp(node x, node y)
{
    if(x.s != y.s) return x.s > y.s;
    if(x.v != y.v) return x.v > y.v;
    return x.id < y.id;
}
int qal()
{
    sort(b+1,b+n+1,cmp);
    int now = m, ans=0;
    for(int i = 1; i <= n;i++)
    {
        if(now >= b[i].w) now -= b[i].w, ans += b[i].v;
    }
    return ans;
}
signed main()
{
    freopen("sale.in","r", stdin);
    freopen("sale.out","w",stdout);
    int c, t;
    cin >> c >> t;
    while(t--)
    {
        int ans = 0;
        cin >> n >> m;
        //cout << n << " " << m << endl;
        for(int i = 1; i<=n;i++) cin >> a[i];
        if(c >=1 && c<=5)
        {
            int k = pow(2, n) - 1;
            for(int i=0;i<=k;i++)
            {
                int x=i, q = 1;
                for(int j = 1; j <= n;j++)
                {
                    b[q].w = 1;
                    b[q].v = a[q];
                    b[q].s = (1.0 * b[q].v) / (1.0 * b[q].w);
                    b[q].id = q;
                }
                while(x)
                {
                    if(x & 1) b[q].w = 2;
                    else b[q].w = 1;
                    b[q].v = a[q];
                    b[q].s = (1.0 * b[q].v) / (1.0 * b[q].w);
                    b[q].id = q;
                    //cout << b[q].w << " ";
                    x/=2;
                    q++;
                }
                //cout << endl;
                int p = cal(), r = qal();
                //cout << p << " " << r << endl;
                if(p == r) ans++;
            }
        }
        if(c == 16)
        {
            ans = 1;
            for(int i = 1; i <=n;i++)
            {
                ans = (ans * 2) % mod;
            }
        }
        if(c == 17)
        {
            ans = 1;
            for(int i = 1; i <=n;i++)
            {
                ans = (ans * 2) % mod;
            }
            //cout << ans << endl;
            int minn = 1e9, o;
            for(int i = 1; i <= n;i++)
            {
                if(a[i] < minn) minn = a[i], o = i;
            }
            for(int i = 1; i <= n;i++)
            {
                if(i != o && a[i] != minn)
                {
                    if(a[i] / 2 < minn)
                    {
                        ans--;
                        if(o == n) ans++;
                        break;
                    }
                }
            }
        }
        cout << ans % mod << endl;
    }
    return 0;
}
