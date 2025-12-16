#include <bits/stdc++.h>
using namespace std;

const int N = 1E5 +  5;
typedef long long ll;
ll m, dp[(int)1e3 + 5][(int)1e4 + 5][2], dfsans;
bool vis[N];
pair<ll, ll> candy[N];

bool cmp2(pair<ll, ll> a, pair<ll, ll> b) {
    return a.second < b.second;
}

int n;

void dfs(long long spare, int status, long long bought) {
    if ((double)clock() / CLOCKS_PER_SEC >= 0.8) return;;
    dfsans = max(dfsans, bought);
    for (int i = 1; i <= n; i++) {
        if (status & (1 << (i - 1)) && spare >= candy[i].second) {
            dfs(spare - candy[i].second, status ^ (1 << (i - 1)), bought + 1);
        } else if (!(status & (1 << (i - 1))) && spare >= candy[i].first) {
            dfs(spare - candy[i].first, status ^ (1 << (i - 1)), bought + 1);
        }
    }
}

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    
    ll mincost = 1e18, minind = 0;
    bool allequal = 1;
    for (int i = 1; i <= n; i++) {
        vis[i] = 1;
        cin >> candy[i].first >> candy[i].second;
        allequal &= (candy[i].first == candy[i].second);
        if (candy[i].first + candy[i].second < mincost) {
            mincost = candy[i].first + candy[i].second;
            minind = i;
        }
    }
    if (allequal) {
        cout << m / (mincost / 2) << '\n';
        return 0;
    }
    if (n < 20) {
        dfs(m, 0, 0);
        cout << dfsans;
        return 0;
    }

    ll lastans = 0;
    ll spare = m, ans = 0;
    ans = ans + (spare / mincost) * 2;
    spare -= spare / mincost * mincost;
        sort(candy + 1, candy + n + 1);
        for (int i = 1; i <= n; i++) {
            if (spare - candy[i].first >= 0 && vis[i]) {
                spare -= candy[i].first; ans++;
                //flg = 1;
                vis[i] = 0;
            }
        }

    lastans = ans;
    spare = m;
    ans = 0;
    for (int i = 1; i <= n; i++) vis[i] = 1;
    for (int i = 1; i <= n; i++) {
        if (spare - candy[i].first >= 0 && vis[i]) {
            spare -= candy[i].first; ans++;
            //flg = 1;
            vis[i] = 0;
        }
    }
    ans = ans + floor((double)spare / mincost) * 2;
    spare -= spare / mincost * mincost;
    sort(candy + 1, candy + n + 1, cmp2);
    for (int i = 1; i <= n; i++) {
            if (spare - candy[i].second >= 0 && !vis[i]) {
                spare -= candy[i].second; ans++;
         //       flg = 1;
                vis[i] = 1;
            }
        }
    lastans = max(lastans, ans);
    cout << lastans;
    return 0;
}