#include <bits/stdc++.h>
#define fi first
#define se second
using namespace std;
typedef long long ll;
using pi = pair<int, int>;
const int N = 5005;
const ll mod = 998244353;
ll n, m, a[N], ans = 0;
bool cmp(ll x, ll y)
{
    return (x > y);
}
bitset<N> wx;
struct Node{
    ll w, ori, id, sz;
}b[N];
bool cmp2(Node x, Node y)
{
    if(x.w != y.w) return (x.w > y.w);
    if(x.ori != y.ori) return (x.ori > y.ori);
    return (x.id < y.id);
}
bool cmp3(Node x, Node y)
{
    return (x.id < y.id);
}
ll c[N], d[N];
ll getbest()
{
    int cnt = 0, idx = 0;
    ll res = 0;
    for(int i = 1; i <= n; i++)
    {
        if(b[i].sz == 1)
        {
            c[++cnt] = b[i].ori;
        }
        else if(b[i].sz == 2)
        {
            d[++idx] = b[i].ori;
        }
    }
    sort(c + 1, c + cnt + 1, cmp);
    if(m & 1)
    {
        res += c[1];
        c[1] = -1;
        sort(c + 1, c + cnt + 1, cmp);
        cnt--;
    }
    for(int i = 1; i <= cnt; i += 2)
    {
        if(i == cnt) d[++idx] = c[i];
        else d[++idx] = c[i] + c[i + 1];
    }
    sort(d + 1, d + idx + 1, cmp);
    //cerr << "idx = " << idx << endl;
    // for(int i = 1; i <= idx; i++) cerr << d[i] << " ";
    // cerr << endl << endl;
    ll now = m / 2;
    //cerr << "now = " << now << endl;
    for(int i = 1; i <= now; i++) res += d[i];
    //cerr << endl;
    return res;
}
void work1(int st)
{
    for(int i = 0; i < n; i++)
    {
        if((st >> i) & 1) wx[i + 1] = 1;
        else wx[i + 1] = 0;
    }
    //cerr << endl;
    sort(b + 1, b + n + 1, cmp3);
    for(int i = 1; i <= n; i++)
    {
        if(wx[i] == 0) b[i].w = b[i].ori;
        else b[i].w = b[i].ori / 2;
        b[i].sz = wx[i] + 1;
    }
    //cerr << "objects1:" << endl;
    // for(int i = 1; i <= n; i++)
    // {
    //     cerr << b[i].w << ", " << b[i].ori << ", " << b[i].id << endl;
    // }
    sort(b + 1, b + n + 1, cmp2);
    ll res = 0; ll now = m;
    //cerr << "objects2:" << endl;
    for(int i = 1; i <= n; i++)
    {
        //cerr << b[i].w << ", " << b[i].ori << ", " << b[i].id << ", sz = " << b[i].sz << endl;
        if(now >= b[i].sz)
        {
            now -= b[i].sz;
            res += b[i].ori;
        }
    }
    ll gbest = getbest();
    ll tmp = (res == gbest);
    ans += tmp;
    //cerr << bitset<3>(st) << ", best = " << gbest << ", res = " << res << endl;
}

void Sub1()
{
    cin >> n >> m;
    ans = 0;
    for(int i = 1; i <= n; i++)
    {
        cin >> a[i];
        a[i] *= 2;
        b[i] = {a[i], a[i], i};
    }
    for(int i = 0; i < (1 << n); i++) work1(i);
    cout << ans << "\n";
}


int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c, t;
    cin >> c >> t;
    while(t--) Sub1();
    return 0;
}
