#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, q, val[105][3005], maxn[105][12005], minn[3005][405], bel[50005], s[50005], m, b[1000005], a[50005], lim;
struct node{
    int l, r;
} qs[100005];

void pushdown(int k, int rt){
    maxn[k][rt << 1] = max(maxn[k][rt << 1], maxn[k][rt]);
    maxn[k][rt << 1 | 1] = max(maxn[k][rt << 1 | 1], maxn[k][rt]);
    return;
}
void update(int L, int R, int l, int r, int k, int rt, int c){
    if(L <= l && r <= R){
        maxn[k][rt] = max(maxn[k][rt], c);
        return;
    }
    int mid = (l + r) >> 1;
    if(mid >= L) update(L, R, l, mid, k, rt << 1, c);
    if(mid < R) update(L, R, mid + 1, r, k, rt << 1 | 1, c);
    return;
}
void print(int l, int r, int k, int rt){
    if(l == r){
        val[k][l] = maxn[k][rt];
        return;
    }
    pushdown(k, rt);
    int mid = (l + r) >> 1;
    print(l, mid, k, rt << 1);
    print(mid + 1, r, k, rt << 1 | 1);
    return;
}
void pushup(int k, int rt){
    minn[k][rt] = max(minn[k][rt << 1], minn[k][rt << 1 | 1]);
    return;
}
void modify(int X, int l, int r, int k, int rt, int c){
    if(l == r){
        minn[k][rt] = c;
        return;
    }
    int mid = (l + r) >> 1;
    if(mid >= X) modify(X, l, mid, k, rt << 1, c);
    else modify(X, mid + 1, r, k, rt << 1 | 1, c);
    pushup(k, rt);
    return;
}
int query(int L, int R, int l, int r, int k, int rt){
    if(L <= l && r <= R) return minn[k][rt];
    int mid = (l + r) >> 1, ans = -1e18;
    if(mid >= L) ans = max(ans, query(L, R, l, mid, k, rt << 1));
    if(mid < R) ans = max(ans, query(L, R, mid + 1, r, k, rt << 1 | 1));
    return ans;
}

signed main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n;
    for( int i = 1; i <= n; i++ ) cin >> a[i];
    for( int i = 1; i <= n; i++ ) s[i] = s[i - 1] + a[i]; 
    cin >> q;
    for( int i = 1; i <= q; i++ ){
        cin >> qs[i].l >> qs[i].r;
        b[++m] = qs[i].l;
        b[++m] = qs[i].r + 1;
        lim = max(lim, qs[i].r);
    }
    sort(b + 1, b + m + 1);
    m = unique(b + 1, b + m + 1) - b - 2;
    for( int i = 1; i <= m; i++ ){
        for( int j = b[i]; j < b[i + 1]; j++ ) bel[j] = i;
    }
    memset(maxn, -0x3f, sizeof(maxn));
    for( int i = 1; i <= n; i++ ){
            for( int j = i; j <= n; j++ ){
            if(j - i + 1 > lim) break;
            if(!bel[j - i + 1]) continue;
            update(i, j, 1, n, bel[j - i + 1], 1, s[j] - s[i - 1]);
        }
    }
    for( int i = 1; i <= m; i++ ) print(1, n, i, 1);
    memset(minn, -0x3f, sizeof(minn));
    for( int i = 1; i <= m; i++ ){
        for( int j = 1; j <= n; j++ ){
            modify(i, 1, m, j, 1, val[i][j]);
        }
    }
    for( int i = 1; i <= q; i++ ){
        unsigned long long ans = 0;
        for( int j = 1; j <= n; j++ ){
            long long so = query(bel[qs[i].l], bel[qs[i].r], 1, m, j, 1);
            ans ^= j * so;
        }
        cout << ans << '\n';
    }
    return 0;
}