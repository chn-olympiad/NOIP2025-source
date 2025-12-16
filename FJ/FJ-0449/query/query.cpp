#include<bits/stdc++.h>
using namespace std;

const int N = 5e4 + 5;

typedef unsigned long long ULL;
typedef long long LL;

int a[N];
LL ans[N];
int ql, qr;

LL sum[N];
LL mx[19][N], mn[19][N];
int lg[N];

void init(int n){
    lg[1] = 0;
    for(int i = 2; i <= n; i ++)lg[i] = lg[i / 2] + 1;

    for(int i = 0; i <= n; i ++)mx[0][i] = mn[0][i] = sum[i];

    for(int k = 1; k <= 17; k ++){
        for(int i = 0; i + (1 << k) - 1 <= n; i ++){
            mx[k][i] = max(mx[k - 1][i], mx[k - 1][i + (1 << (k - 1))]);
            mn[k][i] = min(mn[k - 1][i], mn[k - 1][i + (1 << (k - 1))]);
        }
    }
}

LL get_mx(int l, int r){
    if(r < l)return -1e18;
    int k = lg[r - l + 1];
    return max(mx[k][l], mx[k][r - (1 << k) + 1]);
}

LL get_mn(int l, int r){
    if(r < l)return 1e18;
    int k = lg[r - l + 1];
    return min(mn[k][l], mn[k][r - (1 << k) + 1]);
}

void solve(int l, int r){
    if(r - l + 1 < ql)return ;

    if(l == r){
        ans[l] = max(ans[l], 1ll * a[l]);
        return ;
    }

    int mid = (l + r) >> 1;

    int tl, tr;

    LL val = -1e18;
    for(int i = r; i >= mid + 1; i --){
        tl = i - qr + 1, tr = i - ql + 1;
        tl = max(tl, l), tr = min(tr, mid);
        val = max(val, sum[i] - get_mn(tl - 1, tr - 1));
        ans[i] = max(ans[i], val);
    }

    val = -1e18;
    for(int i = l; i <= mid; i ++){
        tl = i + ql - 1, tr = i + qr - 1;
        tl = max(tl, mid + 1), tr = min(tr, r);
        val = max(val, get_mx(tl, tr) - sum[i - 1]);
        ans[i] = max(ans[i], val);
    }

    solve(l, mid), solve(mid + 1, r);
}

int n;

ULL solve(){
    scanf("%d%d", &ql, &qr);

    ULL res = 0;
    memset(ans, 128, sizeof(ans));

    solve(1, n);

    for(int i = 1; i <= n; i ++){
        // printf("%lld ", ans[i]);

        res ^= 1ull * i * ans[i];
    }

    return res;
}

int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    scanf("%d", &n);

    sum[0] = 0;
    for(int i = 1; i <= n; i ++)scanf("%d", &a[i]), sum[i] = sum[i - 1] + a[i];
    init(n);

    int q;
    scanf("%d", &q);

    for(int i = 1; i <= q; i ++)printf("%llu\n", solve());

    return 0;
}