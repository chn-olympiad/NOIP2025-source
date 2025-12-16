#include<bits/stdc++.h>
using namespace std;
using ll = long long;

const int Maxn = 1e5 + 5;

ll n,m;
ll color[Maxn];
ll S[Maxn];
ll sum;

struct node
{
    ll pos;
    ll num;
} e1[Maxn],e2[Maxn],e3[Maxn];

bool cmp(node a , node b)
{
    return a.num < b.num;
}

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; ++i)
    {
        ll x,y;
        cin >> x >> y;
        e1[i] = { i , x };
        e2[i] = { i , y };
        e3[i] = { i , x + y };
    }
    sort(e1 + 1 , e1 + 1 + n , cmp);
    sort(e2 + 1 , e2 + 1 + n , cmp);
    sort(e3 + 1 , e3 + 1 + n , cmp);
    ll u = e3[1].num;
    ll v = e3[1].pos;
    for (int i = 1; i <= n; ++i)
    {
        ll x = e1[i].num;
        ll y = e1[i].pos;
        if(v != y && x * 2 <= u)
        {
            color[y] = true;
            m -= x;
            sum++;
        }
    }
    sum += m / u * 2;
    m %= u;
    int tot = 0;
    for (int i = 1; i <= n; ++i)
    {
        ll x = e1[i].num;
        ll y = e1[i].pos;
        if(!color[y]) S[++tot] = x;
    }
    for (int i = 1; i <= n; ++i)
    {
        ll x = e2[i].num;
        ll y = e2[i].pos;
        if(color[y]) S[++tot] = x;
    }
    sort(S + 1 , S + 1 + tot);
    for (int i = 1; i <= tot; ++i)
        if(m >= S[i]) m -= S[i] , sum++;
    cout << sum <<endl;
    return 0;
}
