#include<bits/stdc++.h>
#define ll int
#define ull unsigned long long
#define fi first
#define se second
#define mp make_pair
using namespace std;
auto IN = freopen("query.in", "r", stdin);
auto OUT = freopen("query.out", "w", stdout);
// 记得开 long long
const int N = 5e4 + 5;
const ll inf = 0x3f3f3f3f;
int n, a[N], q, l[N], r[N];
ll ma[N];
ll b[N];
void get(int len){
    ll now = 0;
    for(int i = 1; i <= len; i ++){
        now += a[i];
    }
    for(int i = 1; i <= n - len + 1; i ++){
        b[i] = now;
        now -= a[i];
        now += a[i + len];
        // printf("### %d %d %lld\n", len, i, b[i]);
    }
    for(int i = n - len + 1 + 1; i <= n; i ++){
        b[i] = -inf;
    }
    deque<int> q;
    for(int i = 1; i <= n; i ++){
        while(q.size() && b[q.back()] <= b[i]){
            q.pop_back();
        }
        while(q.size() && q.front() < i - len + 1){
            q.pop_front();
        }
        q.push_back(i);
        ma[i] = b[q.front()];
    }
    return;
}
ll ans[3005][3005];
signed main(){
    cin >> n;
    for(int i = 1; i <= n; i ++){
        cin >> a[i];
    }
    cin >> q;
    for(int i = 1; i <= n; i ++){
        get(i);
        for(int j = 1; j <= n; j ++){
            ans[j][i] = ma[j];
            // printf("--- %d %d %d\n", j, i, ans[j][i]);
        }
    }
    for(int i = 1, l, r; i <= q; i ++){
        cin >> l >> r;
        ull res = 0;
        for(int j = 1; j <= n; j ++){
            ll ma = -inf;
            for(int k = l; k <= r; k ++){
                ma = max(ma, ans[j][k]);
            }
            // printf("*** %d %d %llu\n", j, ma, 1ull * ma);
            res ^= 1ull * j * ma;
        }
        cout << res << "\n";
    }
    return 0;
}