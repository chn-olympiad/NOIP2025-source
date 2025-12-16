#include <bits/stdc++.h>
using namespace std;
const int N = 1010,mod = 998244353;
int cid,T,n,m,sum,c[N][N],mi[N],a[N],w[N],p[N],used[N];
long long f[N];
void Add(int &x,int y){x += y;if(x >= mod) x -= mod;}
int add(int x,int y){x += y;if(x >= mod) x -= mod;return x;}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    for(int i = 0;i < N;i++)
    {
        c[i][0] = 1;
        for(int j = 1;j <= i;j++) c[i][j] = add(c[i - 1][j],c[i - 1][j - 1]);
    }
    mi[0] = 1;
    for(int i = 1;i < N;i++) mi[i] = 2 * mi[i - 1] % mod;
    scanf("%d%d",&cid,&T);
    while(T--)
    {
        scanf("%d%d",&n,&m);
        for(int i = 1;i <= n;i++) scanf("%d",&a[i]);
        if(1 <= cid && cid <= 5)
        {
            sum = 0;
            iota(p + 1,p + n + 1,1);
            for(int j = 0;j < (1 << n);j++)
            {
                for(int k = 0;k < n;k++)
                    if((j >> k) & 1)
                        w[k + 1] = 2;
                    else w[k + 1] = 1;
                sort(p + 1,p + n + 1,[&](int x,int y){return (a[x] * w[y] != a[y] * w[x] ? a[x] * w[y] > a[y] * w[x] : a[x] > a[y]);});
                int rst = m;
                long long h = 0;
                for(int k = 1;k <= n;k++) if(rst >= w[p[k]]) h += a[p[k]],rst -= w[p[k]];
                for(int k = 1;k <= m;k++) f[k] = 0;
                for(int k = 1;k <= n;k++)
                    for(int j = m;j >= w[k];j--)
                        f[j] = max(f[j],f[j - w[k]] + a[k]);
                if(f[m] == h) sum++;
            }
        }
        else if(m == 2 * n - 1 || cid == 18)
        {
            sum = mi[n];
        }
        else if(m == 2 * n - 2)
        {
            sum = mi[n];
            sort(a + 1,a + n + 1);
            reverse(a + 1,a + n + 1);
            if(n > 1 && a[1] < a[2] && 2 * a[1] > a[2]) sum = (sum - 1 + mod) % mod;
        }
        else if(m == 2)
        {
            sum = (1 + mi[n - 1]) % mod;
            sort(a + 1,a + n + 1);
            reverse(a + 1,a + n + 1);
            for(int i = 2;i <= n;i++)
            {
                if(2 * a[i] <= a[1]) Add(sum,mi[n - i]);
                else
                {
                    if(a[i] == a[1]) Add(sum,1);
                    for(int j = i + 1;j <= n;j++)
                        if(a[i] + a[j] >= a[1])
                            Add(sum,mi[n - j]);
                }
            }
        }
        printf("%d\n",sum);
    }
    return 0;
}