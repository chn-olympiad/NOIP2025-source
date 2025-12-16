#include<bits/stdc++.h>
#define int long long
using namespace std;

const int maxn = 5010;
const int mod = 998244353;
int a[maxn],w[maxn],n,m,ans;
int dp[50];
pair<double,int> tmp[maxn];
int qpow(int a,int b)
{
    int res = 1;
    while(b)
    {
        if(b & 1)res = res * a % mod;
        b >>= 1;a = a * a % mod;
    }
    return res;
}
bool cmp(pair<int,int> a,pair<int,int> b){return a.first == b.first ? a.first * a.second > b.first * b.second : a.first > b.first;}
void dfs(int step)
{
    if(step == n + 1)
    {
        int res1 = 0,tmpm = m;
        for(int i = 1;i <= n;i++)tmp[i] = {1.0 * a[i] / w[i],w[i]};
        sort(tmp + 1,tmp + n + 1,cmp);
        for(int i = 1;i <= n;i++)if(tmpm >= tmp[i].second)res1 += tmp[i].first * tmp[i].second,tmpm -= tmp[i].second;
        memset(dp,0,sizeof(dp));
        for(int i = 1;i <= n;i++)for(int j = m;j >= w[i];j--)dp[j] = max(dp[j - w[i]] + a[i],dp[j]);
        ans += (dp[m] == res1);
        return ;
    }
    w[step] = 1;dfs(step + 1);w[step] = 2;dfs(step + 1);w[step] = 1;
}
void solve()
{
    cin >> n >> m;ans = 0;
    bool flag = 1;
    for(int i = 1;i <= n;i++)cin >> a[i];
    for(int i = 2;i <= n;i++)flag &= (a[i] == a[i - 1]);
    if(m == 1 || m == 2 * n - 1 || flag)return cout << qpow(2,n) << '\n',void();
    if(n <= 20){dfs(1);cout << ans << '\n';return ;}
}

signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;cin >> c >> T;
    while(T--)solve();
    return 0;
}