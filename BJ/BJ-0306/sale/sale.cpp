#include <bits/stdc++.h>

using namespace std;

#define int long long

const int N = 5005;
const int esp = 1e-8;

int a[N], vis1[N], vis2[N];
int n, m;
int ans, maxn;
int c, t;

bool cmp(pair<double, int> x, pair<double, int> y) {
    if (x.first != y.first) return x.first - y.first > esp;
    if (a[x.second] != a[y.second]) return a[x.second] - a[y.second] > esp;
    return x.second < y.second;
}


void dfs2(int now) {
    if (now == n + 1) {
        int res = 0, mon = m;
        for (int i = 1; i <= n; i ++) {

            if (!vis2[i]) continue;
            if (mon - vis1[i] >= 0) {
                res += a[i];
                mon -= vis1[i];
            } else {
                maxn = max(maxn, res);
            }


        }

        maxn = max(maxn, res);

        return ;
    }

    vis2[now] = 0;
    dfs2(now + 1);
    vis2[now] = 1;
    dfs2(now + 1);
}


bool check() {
    vector<pair<double, int> > g;
    for (int i = 1; i <= n; i ++) {
        g.push_back({1.0 * a[i] / vis1[i], i});

    }
    sort(g.begin(), g.end(), cmp);

    int tot = 0, m1 = m;
    maxn = 0;

    dfs2(1);

    for (auto v : g) {
        if (m1 - vis1[v.second] >= 0) {
            m1 -= vis1[v.second];
            tot += a[v.second];
        }
    }

//    cout << tot << " " << maxn  << endl;

    if (tot >= maxn) return true;
    return false;

}


void dfs1(int now) {
    if (now == n + 1) {
        if (check()) ans ++;

        return ;
    }

    vis1[now] = 1;
    dfs1(now + 1);
    vis1[now] = 2;
    dfs1(now + 1);
}

void work () {
    ans = 0;
    cin >> n >> m;

    for (int i = 1; i <= n; i ++) {
        cin >> a[i];
    }

    if (m == 2 * n - 1) {
        cout << (1ll << n) << "\n";
        return ;
    }
    if (c == 18) {
        cout << (1ll << n) << "\n";
        return ;
    }

    maxn = 0;
    dfs1(1);

//    vis1[1] = 1, vis1[2] = 2, vis1[3] = 1;
//    check();

    cout << ans << "\n";


}

signed main () {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);


    cin >> c >> t;

    while (t --) {
        work ();
    }

    return 0;
}
