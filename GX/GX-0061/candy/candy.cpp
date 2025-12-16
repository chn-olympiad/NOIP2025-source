#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define endl '\n'
const int MAXN = 100010;
const ll SUP = 1e18;
int n;
ll m,ans;
int dp[1010][10010];
bool vis[1010][10010];

struct obj
{
    ll v[2];
    bool stt;

    bool operator<(const obj & x)const
    {
        return v[stt] < x.v[x.stt];
    }
}a[MAXN];
priority_queue<obj> q;

ll getprice(int x,int y)
{
    if (y&1) return (a[x].v[0] + a[x].v[1]) * (y>>1) + a[x].v[1];
    else return(a[x].v[0] + a[x].v[1]) * (y>>1);
}


int getdp(int x,int y)
{
    if (vis[x][y]) return dp[x][y];
    vis[x][y] = 1;

    for (int i=0;i<=y;i++)
    {
        ll price = getprice(x,i);
        if (price > y) break;
        if (x == 1) dp[x][y] = max(dp[x][y],i);
        else dp[x][y] = max(dp[x][y],i + getdp(x-1,y-price));
    }

    return dp[x][y];
}

void solve1()
{
    ans = getdp(n,m);
    cout << ans << endl;
}

void solve2()
{
    ll mnprice = SUP;
    for (int i=1;i<=n;i++) mnprice = min(mnprice,a[i].v[1]);
    cout << m/mnprice << endl;
}

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin >> n >> m;
    for (int i=1;i<=n;i++)
    {
        cin >> a[i].v[1] >> a[i].v[0];
        a[i].stt = 1;
        //q.push(a[i]);
    }

    if (n <= 1000 && m <= 10000) solve1();
    else solve2();

    /*
    while (!q.empty())
    {
        obj nowobj = q.top();
        q.pop();
        if (nowobj.v[nowobj.stt] > m) break;
        ans ++;
        cout << nowobj.v[nowobj.stt] << endl;
        m -= nowobj.v[nowobj.stt];
        nowobj.stt ^= 1;
        q.push(nowobj);
    }
    */

    //cout << ans << endl;


    return 0;
}

