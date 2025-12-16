# include <bits/stdc++.h>
# define endl '\n'
typedef long long i64;
typedef unsigned long long u64;

const int _ = 5e4 + 10;

int n, q, a[_];
i64 s[_];
u64 k[_];

namespace seg{
    i64 tr[_ << 2];
    void push(int p){
        tr[p << 1] = std::max(tr[p << 1], tr[p]);
        tr[p << 1 | 1] = std::max(tr[p << 1 | 1], tr[p]);
        tr[p] = -1e18;
        return ;
    }
    void upd(int p, int l, int r, int ql, int qr, i64 v){
        if(ql <= l && r <= qr){
            tr[p] = std::max(tr[p], v);
            return ;
        }
        push(p);
        int m = l + r >> 1;
        if(ql <= m) upd(p << 1, l, m, ql, qr, v);
        if(qr > m) upd(p << 1 | 1, m + 1, r, ql, qr, v);
        return ;
    }
    void query(int p, int l, int r){
        if(l == r){
            k[l] = tr[p];
            // std::cerr << tr[p] << " \n"[l == n];
            tr[p] = -1e18;
            return ;
        }
        push(p);
        int m = l + r >> 1;
        query(p << 1, l, m);
        query(p << 1 | 1, m + 1, r);
        tr[p] = -1e18;
        return ;
    }
}

int stk[_], h1, t1;

signed main(){

    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    std::cin.tie(nullptr) -> sync_with_stdio(false);

    std::cin >> n;
    for(int i = 1;i <= n;i++){
        std::cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }

    seg::query(1, 1, n);
    std::cin >> q;
    while(q --){
        int L, R;
        std::cin >> L >> R;
        h1 = 1, t1 = 0;
        for(int i = L;i <= R;i++){
            while(h1 <= t1 && s[stk[t1]] <= s[i]) t1 --;
            stk[++ t1] = i;
        }
        for(int i = h1;i <= t1;i++){
            seg::upd(1, 1, n, 1, stk[i], s[stk[i]]);
        }
        for(int i = 1;i + L <= n;i++){
            if(i + R <= n){
                while(h1 <= t1 && s[stk[t1]] <= s[i + R]) t1 --;
                stk[++ t1] = i + R;
            }
            while(h1 <= t1 && stk[h1] < i + L) h1 ++;
            for(int j = h1;j <= t1;j++){
                seg::upd(1, 1, n, i + 1, stk[j], s[stk[j]] - s[i]);
            }
        }
        seg::query(1, 1, n);
        u64 ans = 0;
        for(int i = 1;i <= n;i++){
            ans ^= k[i] * i;
        }
        std::cout << ans << endl;
    }
    return 0;
}