#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N = 5e3+5,M = 1e5+5,mod = 998244353;
struct node {int x,w;} b[N];
int data_type,T,n,m,a[N],w[N],ans,dp[M];

bool cmp(node x,node y)
{
    if(x.x/(1.0*x.w) != y.x/(1.0*y.w)) return x.x/(1.0*x.w)>y.x/(1.0*y.w);
    return x.x > y.x;
}

int power(int a,int b)
{
    if(b == 0) return 1;
    int the_ans = power(a*a%mod,b/2);
    if(b&1) the_ans = the_ans*a%mod;
    return the_ans;
}

bool check_ans(void)
{
    for(int i = 1;i <= n;i++) b[i] = {a[i],w[i]};
    sort(b+1,b+n+1,cmp);
    int sum = 0,the_m = m;
    for(int i = 0;i <= m;i++) dp[i] = 0;
    for(int i = 1;i <= n;i++)
    {
        if(the_m >= b[i].w)
        {
            the_m -= b[i].w;
            sum += b[i].x;
        }
        for(int j = m;j >= b[i].w;j--) dp[j] = max(dp[j],dp[j-b[i].w]+b[i].x);
    }
    return sum == dp[m];
}

void dfs(int steps)
{
    if(steps > n)
    {
        ans += check_ans();
        return;
    }
    w[steps] = 1;
    dfs(steps+1);
    w[steps] = 2;
    dfs(steps+1);
    return;
}

bool check()
{
    for(int i = 2;i <= n;i++) if(a[i-1] != a[i]) return 0;
    return 1;
}

signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> data_type >> T;
    while(T--)
    {
        cin >> n >> m;
        for(int i = 1;i <= n;i++) cin >> a[i];
        if(check())
        {
            cout << power(2,n) << '\n';
            continue;
        }
        ans = 0;
        dfs(1);
        cout << ans << '\n';
    }
    return 0;
}
