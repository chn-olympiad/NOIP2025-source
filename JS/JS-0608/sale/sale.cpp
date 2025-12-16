#include <bits/stdc++.h>
#define MOD 998244353
using namespace std;
int c,t,n,m,s[5005],ans;
int qpow(long long a,int b)
{
    long long sum = 1;
    while(b)
    {
        if (b & 1)
            sum = sum * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return sum;
}
struct node
{
    int idx,val,w;
    bool operator<(const node t) const
    {
        if (val * t.w == t.val * w)
            if (val == t.val)
                return idx < t.idx;
            else
                return val > t.val;
        return val * t.w > t.val * w;
    }
}v2[5005],v[5005];
void dfs(int x,int w)
{
    if (x > n)
    {
        if (w == 2)
            return;
        for (int i = 1; i <= n; i++)
            v[i] = v2[i];//,cout << v[i].w << " ";puts("");
        sort(v + 1,v + n + 1);
        int k = m;
        long long sum1 = 0,sum2 = 0,maxn = 0;
        for (int i = 1; i <= n; i++)
        {
            if (k < v[i].w)
                continue;
            k -= v[i].w;sum1 += v[i].val;
        }
        k = m;
        for (int i = 1; i <= n; i++)
        {
            if (k < v[i].w)
                continue;
            int p = k;
            sum2 = sum1;
            for (int j = i + 1; j <= n; j++)
            {
                if (p < v[j].w)
                    continue;
                p -= v[j].w;sum2 += v[j].val;
            }
            maxn = max(maxn,sum2);
            k -= v[i].w;sum1 += v[i].val;
        }
        if (sum1 >= maxn)
        ans++;
        return;
    }
    v2[x] = {x,s[x],w};
    dfs(x + 1,1),dfs(x + 1,2);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%d",&n,&m);
        for (int i = 1; i <= n; i++)
            scanf("%d",s + i);
        sort(s + 1,s + n + 1,greater<int>());
        if (s[1] == s[n])
            printf("%d\n",qpow(2,n));
        ans = 0;dfs(1,1),dfs(1,2);
        printf("%d\n",ans);
    }
    return 0;
}
