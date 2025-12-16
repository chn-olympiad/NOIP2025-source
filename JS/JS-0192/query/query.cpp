#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
typedef pair<int, int> PII;
typedef unsigned long long ull;
#define int ll

int read(){
    int res = 0, f = 1; char ch = getchar();
    while(ch < '0' || ch > '9'){
        if(ch == '-') f = -1;
        ch = getchar();
    }
    while(ch <= '9' && ch >= '0') {
        res = res * 10 + ch - '0';
        ch = getchar();
    } return (f == 1 ? res : -res);
}

const int N = 5e4 + 10;
int n, a[N], sum[N], q;
int mx[N << 2];
ull ans[N];
vector<PII> ask[N];
void build(int p, int pl, int pr, int len){
    if(pl == pr) {
        if(pl + len - 1 > n) mx[p] = -1e9;
        else mx[p] = sum[pl + len - 1] - sum[pl];
        return;
    } int mid = pl + pr >> 1;
    build(p << 1, pl, mid, len);
    build(p << 1 | 1, mid + 1, pr, len);
    mx[p] = max(mx[p << 1], mx[p << 1 | 1]);
    return;
}

void upd(int p, int pl, int pr, int len){
    if(pl == pr) {
        if(pl + len - 1 <= n) mx[p] = max(mx[p], sum[pl + len - 1] - sum[pl]);
        return;
    } int mid = pl + pr >> 1;
    upd(p << 1, pl, mid, len);
    upd(p << 1 | 1, mid + 1, pr, len);
    mx[p] = max(mx[p << 1], mx[p << 1 | 1]);
}

int query(int p, int pl, int pr, int L, int R){
    if(L <= pl && pr <= R){
        return mx[p];
    }int mid = pl + pr >> 1, res = -1e9;
    if(L <= mid) res = max(res, query(p << 1, pl, mid, L, R));
    if(R > mid) res = max(res, query(p << 1 | 1, mid + 1, pr, L, R));
    return res;
}

ull calc(int len){
    ull res = 0;
    for(ull i = 1; i <= n; i++){
        res ^= i * query(1, 1, n, max(1ll, (ll)i - len + 1), i);
    } return res;
}

signed main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    n = read();
    for(int i = 1; i <= n; i++) a[i] = read();
    for(int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
    q = read();
    for(int i = 1, l, r; i <= q; i++){
        l = read(), r = read();
        ask[l].emplace_back(r, i);
    } 
    for(int len = 1; len <= n; len++){
        build(1, 1, n, len);
        sort(ask[len].begin(), ask[len].end());
        int ptr = 0;
        for(int i = len; i <= n && ptr < ask[len].size(); i++){
            upd(1, 1, n, i);
            if(ask[len][ptr].first <= i){
                int res = calc(i);
                while(ptr < ask[len].size() && ask[len][ptr].first <= i) {
                    ans[ask[len][ptr].second] = res;
                    ptr++;
                }
            }
        }
    }
    for(int i = 1; i <= q; i++) cout << ans[i] << endl;
    return 0;
}
/*
chrono::steady_clock::now().time_since_epoch().count()
*/