#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define db double
using namespace std;
int a[5005],w[5005];
ll f[5005];
const ll MOD = 998244353;
pair<int,int> p[5005];
bool cmp(pair<int,int> x,pair<int,int> y)
{
    if (x.first * y.second != x.second * y.first)
    {
        return x.first * y.second > x.second * y.first;
    }
    return x.first > y.first;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--)
    {
        int n,m;
        scanf("%d%d",&n,&m);
        for (int i = 1;i <= n;i++)
        {
            scanf("%d",&a[i]);
        }
        if (n <= 10)
        {
            int res = 0;
            for (int i = 0;i < (1 << n);i++)
            {
                for (int j = 1;j <= n;j++)
                {
                    w[j] = 1;
                    if ((1 << (j - 1)) & i)
                    {
                        w[j]++;
                    }
                    p[j] = {a[j],w[j]};
                }
                memset(f,0,sizeof(f));
                for (int j = 1;j <= n;j++)
                {
                    for (int k = m;k >= w[j];k--)
                    {
                        f[k] = max(f[k],f[k - w[j]] + a[j]);
                    }
                }
                sort(p + 1,p + n + 1,cmp);
                ll ans = 0,T = m;
                for (int i = 1;i <= n;i++)
                {
                    int s = p[i].first,t = p[i].second;
                    if (T >= t)
                    {
                        ans += s,T -= t;
                    }
                }
                if (f[m] == ans)
                {
                    res++;
                }
                //cout << f[m] << " " << ans << endl;
                //for (int j = 1;j <= n;j++)
                //{
                //    cout << w[j] << endl;
                //}
            }
            printf("%d\n",res);
        }
        else if (c == 16 || c == 18)
        {
            ll ans = 1;
            for (int i = 1;i <= n;i++)
            {
                ans = ans * 2 % MOD;
            }
            printf("%lld\n",ans);
            continue;
        }
        else
        {
            sort(a + 1,a + n + 1);
            vector<int> vec;
            vec.push_back(0);
            for (int i = 1;i < n;i++)
            {
                if (a[i] * 2 <= a[i + 1])
                {
                    vec.push_back(i);
                }
            }
            int S = vec.size();
            vec.push_back(n);
            ll ans = 1;
            for (int i = 1;i <= S;i++)
            {
                ans = ans * (vec[i] - vec[i - 1] + 1) % MOD;
            }
            printf("%lld\n",ans);
        }

    }
    return 0;
}
