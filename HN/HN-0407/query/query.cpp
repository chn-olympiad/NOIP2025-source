#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using i128 = __int128;
using ull = unsigned long long;

const int N = 5e4 + 2;
const i128 mod = (i128(1) << 64);
int n;
ll a[N];

i128 ans;
ll s;

struct tree{
    ll t[N << 2];

    inline void build(int id, int l, int r){
        if(l == r){
            t[id] = a[l];
            return;
        }
        int mid = l + r >> 1;

        build(id << 1, l, mid);
        build(id << 1 | 1, mid + 1, r);

        t[id] = max(t[id << 1], t[id << 1 | 1]);
    }

    inline ll Find(int id, int l, int r, int L, int R){
        if(L > R) return -1e18;
        if(L <= l && r <= R){
            return t[id];
        }
        int mid = l + r >> 1;
        ll s = -1e18;

        if(L <= mid) s = Find(id << 1, l, mid, L, R);
        if(mid < R) s = max(s, Find(id << 1 | 1, mid + 1, r, L, R));

        return s;
    }
}t;

int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

//    freopen("query1.in", "r", stdin);
//    freopen("query.out", "w", stdout);

    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int q, L, R;

    cin >> n;
    for(int i = 1; i <= n; i ++){
        cin >> a[i];
        a[i] += a[i - 1];
    }
    cin >> q;

    t.build(1, 1, n);

    while(q --){
        ans = 0;
        cin >> L >> R;

        for(int i = 1; i <= n; i ++){
            s = -1e18;

            for(int l = max(1, i - R + 1); l <= i; l ++){
                s = max(s, t.Find(1, 1, n, max(i, min(n, l + L - 1)), min(n, l + R - 1)) - a[l - 1]);
            }

            ans ^= ((i128(0) + s) * i % mod + mod) % mod;
        }

        cout << ull(ans) << '\n';
    }

    return 0;
}

