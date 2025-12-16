#include <bits/stdc++.h>
#define ll long long

using namespace std;
const int maxn = 5e3 + 5;
const int mod = 998244353;
int a[maxn];
struct node
{
    int a; double b; int p;
    friend bool operator<(const node &a, const node &b) {
        if (a.b == b.b)
            return a.a > b.a;
        else return a.b > b.b;
    }
}newa[maxn];

int n;
int m, mm;
vector<int> q, q2;
// map<ll, ll> mp;
ll maxbuy = 0;
ll ans = 0;
void dfsII() {
    if (q2.size() >= n) {
        ll cost = 0;
        ll buy = 0;
        for (int i = 1; i <= n; i ++) {
            if (q2[i - 1] == 1) {
                cost += newa[i].p;
                buy += newa[i].a;
            }
        }
        if (cost <= mm) maxbuy = max(maxbuy, buy);
        return void();
    }

    q2.push_back(1);
    dfsII();
    q2.pop_back();

    q2.push_back(0);
    dfsII();
    q2.pop_back();
}

void dfs() {
    if (q.size() >= n) {
        m = mm;
        for (int i = 1; i <= n; i ++) {
            node cur;
            cur.a = a[i];
            cur.b = 1.0 * a[i] / q[i - 1];
            cur.p = q[i - 1];
            newa[i] = cur;
        }
        ll cnt = 0;
        sort(newa + 1, newa + 1 + n);
        maxbuy = 0;
        q2.clear();
        dfsII();
        for (int i = 1; i <= n; i ++) {
            if (m - newa[i].p >= 0) {
                m = m - newa[i].p;
                cnt += newa[i].a;
            }
        }
        if (cnt == maxbuy) {
            ans ++;
            // for (int v : q) cout << v;
            // cout << '\n';
        }
        // mp[cnt] ++;
        // for (int v : q) {
        //     cout << v << ' ';
        // }
        // cout << '\n';
        // cout << "cnt:" << cnt << '\n';
        // for (int i = 1; i <= n; i ++)
        //     printf("[%d, %lf]", newa[i].a, newa[i].b);
        // cout << '\n';

        return void();
    }

    q.push_back(1);
    dfs();
    q.pop_back();

    q.push_back(2);
    dfs();
    q.pop_back();
}

ll binpow(ll a, ll b) {
    if (a == 1 || b == 0)
        return 1;
    ll res = 1;
    while(b) {
        if (b & 1)
            res = (res * a) % mod;
        a = (a * a) % mod;
        b = b >> 1;
    }
    return res % mod;
}

void solve() {
    memset(a, 0, sizeof(a));
    // mp.clear();
    q.clear();
    ans = 0;
    cin >> n >> mm;
    bool flag = 1;
    for (int i = 1; i <= n; i ++) {
        cin >> a[i];
        if (i > 1 && a[i] != a[i - 1]) flag = 0;
    }
    if (flag == 1) cout << binpow(2, n) << '\n';
    else {
        // cout << "here\n";
        dfs();
        cout << ans % mod << '\n';
    }
    // ll maxget = -1, maxcnt = -1;
    // for (auto v : mp) {
    //     if (v.first >= maxget) {
    //         maxget = v.first;
    //         maxcnt = v.second;
    //     }
    // }
    // cout << maxcnt % mod << '\n';
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t; 
    cin >> c >> t;
    while (t --)
        solve();
    return 0;
}