#include <bits/stdc++.h>
#define mid ((tr[p].L + tr[p].R) / 2)
#define ls (p*2)
#define rs (p*2+1)
using namespace std;
const int N = 50000+7;
struct segTre{
    int L, R, mx, laz;
    int len() { return R-L+1; }
    void tag(int a) {
        mx = max(mx, a);
        laz = max(laz, a);
    }
} tr[4*N];
int n, q, a[N], sum[N];

void up(int p){
    tr[p].mx = max(tr[ls].mx, tr[rs].mx);
}

void down(int p){
    if(tr[p].laz == 0) return ;
    tr[ls].tag(tr[p].laz), tr[rs].tag(tr[p].laz);
    tr[p].laz = 0;
}

void build(int L, int R, int p){
    tr[p].L = L, tr[p].R = R;
    if(L == R) { tr[p].mx = -1e9; return ; }
    build(L, mid, ls), build(mid+1, R, rs);
    up(p);
}

void update(int L, int R, int p, int a){
    if(tr[p].L == L && tr[p].R == R){
        tr[p].tag(a); return ;
    }
    down(p);
    if(R <= mid) update(L, R, ls, a);
    else if(L > mid) update(L, R, rs, a);
    else update(L, mid, ls, a), update(mid+1, R, rs, a);
    up(p);
}

int query(int k, int p){
    if(tr[p].L == tr[p].R){
        return tr[p].mx;
    }
    down(p);
    if(k <= mid) return query(k, ls);
    else  return query(k, rs);
}

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n;
    for(int i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i-1] + a[i];
    cin >> q;
    while(q--){
        int ll, rr;
        cin >> ll >> rr;
        build(1, n, 1);
        for(int i = 1; i <= n; i++){
            for(int j = i+ll-1; j <= min(n, i+rr-1); j++){
                int sm = sum[j] - sum[i-1];
                update(i, j, 1, sm);
            }
        }
        int ans = 0;
        for(int i = 1; i <= n; i++){
            int ans = query(i,1);
            __int128 x = i * ans;
            __int128 y = (1<<64);
            __int128 t = x%y;
            ans = ans ^ (long long)t;
        }
        cout << ans << endl;
    }
    return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
