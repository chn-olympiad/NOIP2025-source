#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
using ll = long long;
using pii = pair<ll,ll>;
const int N = 1e5+10;
struct item {
    double dv;
    ll w;
    int id;
    int t;
}a[N*3];
bool vis[N];
bool operator<(const item& x, const item& y) {
    return x.dv<y.dv;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    ll n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        ll x, y;
        cin >> x >> y;
        a[i].w = x+y;
        a[i].dv = 1.0*(x+y)/2;
        a[i].t = 1;
        a[i+n].w = x;
        a[i+n].dv = x;
        a[i+n].t = 2;
        a[i+n*2].w = y;
        a[i+n*2].dv = y;
        a[i+n*2].t = 3;
        a[i].id=a[i+n].id=a[i+2*n].id=i;

    }
    sort(a+1,a+n*3+1);
    ll ans = 0;
    ll l = m;
    ll lstw = 0;
    ll fst = 0;
    for (int i = 1; i <= n*3; i++) {
        //cout << a[i].dv << ' ' << a[i].t << endl;
        if (a[i].t==1) {
            if (!fst) fst = a[i].w;
            if (l>=a[i].w) {
                ll nm = l/a[i].w;
                ans += nm*2;
                l -= nm*a[i].w;
                //cout << a[i].w << ' ' << nm << '*' << 2 <<endl;
            }
        }
        else if (a[i].t==2){
            if (l>=a[i].w) {
                //cout << "x " << a[i].w << ' ' << endl;
                ans += 1;
                l -= a[i].w;
                vis[a[i].id] = 1;
                lstw = a[i].w;
            }
        }
        else if (a[i].t==3) {
            if (l>=a[i].w&&vis[a[i].id]) {
                ans += 1;
                l -= a[i].w;
                lstw = a[i].w;
                //cout << "y" << a[i].w << endl;
            }
        }
    }
    if (fst&&lstw+l>=fst) {
        ans++;
        //cout << "-" <<lstw << endl;
        //cout << "+" << fst << ' ' << endl;
    }
    cout << ans << endl;
    return 0;
}
