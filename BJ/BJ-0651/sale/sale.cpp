#include<iostream>
#include<algorithm>
using namespace std;
#define int long long
const int N = 5005;
const int mod = 998244353;

int n,m,a[N],w[N],ans,f[105];

struct node
{
    double x;
    int a,w,id;
} p[N];

bool cmp1(node x,node y)
{
    if(x.x != y.x) return x.x > y.x;
    if(x.a != y.a) return x.a > y.a;
    return x.id < y.id;
}

void dfs(int x)
{
    if(x == n + 1)
    {
        for(int i=1;i<=n;i++) p[i] = {a[i] * 1.0 / w[i],a[i],w[i],i};
        for(int i=1;i<=m;i++) f[i] = 0;
        for(int i=1;i<=n;i++)
            for(int j=m;j>=w[i];j--)
                f[j] = max(f[j],f[j-w[i]]+a[i]);
        int maxn = f[m], sum = 0;
        // for(int i=1;i<=n;i++) cout << w[i] << " "; cout << '\n';
        // cout << maxn << " ";
        sort(p+1,p+n+1,cmp1);
        int mm = m;
        for(int i=1;i<=n;i++)
            if(mm >= p[i].w) mm -= p[i].w, sum += p[i].a;
        if(maxn == sum) ans++;
        // cout << sum << '\n';
        return ;
    }
    w[x] = 1;
    dfs(x+1);
    w[x] = 2;
    dfs(x+1);
}

void work1()
{
    ans = 0;
    dfs(1);
    cout << ans % mod << '\n';
}

int qpow(int a,int b)
{
    int res = 1;
    while(b)
    {
        if(b % 2 == 1) res = res * a % mod;
        a = a * a % mod; b /= 2;
    }
    return res;
}

void work2()
{
    int maxn = 0; ans = 0;
    for(int i=1;i<=n;i++) maxn = max(maxn,a[i]);
    sort(a+1,a+n+1);
    ans = qpow(2,n);
    for(int i=1;i<=n;i++)
        if(2 * a[i] > maxn)
        {
            int y = lower_bound(a+1,a+n+1,maxn-a[i]) - a - 1;
            ans = (ans + mod - qpow(2,y)) % mod;
        }
    cout << ans + 1 << '\n';
}

void work3()
{
    cout << qpow(2,n) << '\n';
}

void work4()
{
    ans = qpow(2,n);
    sort(a+1,a+n+1);
    cout << a[1] << " " << a[2] << " " << a[3] << '\n';
    int cnt = 0;
    for(int i=3;i<=n;i++)
        if(a[1] + a[2] < a[i] && a[i] < 2 * a[2]) cnt++;
    cout << (ans + mod - cnt) % mod << '\n';
}

signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int cs, ttt; cin >> cs >> ttt;
    while(ttt--)
    {
        cin >> n >> m;
        for(int i=1;i<=n;i++) cin >> a[i];
        if(0 <= cs && cs <= 5) work1();
        if(7 <= cs && cs <= 9) work2();
        if(14 <= cs && cs <= 15) work2();
        if(cs == 16) work3();
        if(cs == 17) work4();
        if(cs == 18) work3();
    }
    return 0;
}
