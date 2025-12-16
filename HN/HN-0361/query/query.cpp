#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using ull = unsigned long long;

const int N = 5e4 + 5;
const ll INF = 1e17;

int n, a[N], q, l[N], r[N];
ll b[N];

struct Stree{
    ll ans[4 * N], E = -INF;
    void build(int id, int l, int r){
        ans[id] = E;
        if(l == r){
            return ;
        }
        int mid = (l + r) / 2;
        build(id << 1, l, mid), build(id << 1 | 1, mid + 1, r);
    }
    void update(int id, int l, int r, int ql, int qr, ll v){
        if(ql <= l && r <= qr){
            ans[id] = max(ans[id], v);
            return ;
        }
        if(qr < l || r < ql) return ;
        int mid = (l + r) / 2;
        update(id << 1, l, mid, ql, qr, v), update(id << 1 | 1, mid + 1, r, ql, qr, v);
    }
    ll query(int id, int l, int r, int ql){
        if(l == r) return ans[id];
        int mid = (l + r) / 2;
        return  max((ql <= mid ? query(id << 1, l, mid, ql) : query(id << 1 | 1, mid + 1, r, ql)), ans[id]);
    }
}tr;

int main(){
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for(int i = 1; i <= n; i++) cin >> a[i], b[i] = b[i - 1] + a[i];
    cin >> q;
    for(int i = 1; i <= q; i++) cin >> l[i] >> r[i];
    for(int i = 1; i <= q; i++){
        tr.build(1, 1, n);
        for(int j = 1; j <= n; j++){
            for(int y = j + l[i] - 1; y <= min(j + r[i] - 1, n); y++){
                tr.update(1, 1, n, j, y, b[y] - b[j - 1]);
            }
        }
        ull ans = 0;
        for(int j = 1; j <= n; j++){
            ans ^= 1ull * j * tr.query(1, 1, n, j);
        }
        cout << ans << '\n';
    }
    return 0;
}