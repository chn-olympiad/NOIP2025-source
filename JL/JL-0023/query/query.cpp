#define dps 799
#define I dryer
#include<iostream>
#include<cstring>
#include<algorithm>
#include<cstdio>
#define e0 exit(0);
using namespace std;
#define int long long
const int N = 200100;
int v[N], add[N];
inline void build(int u,int l, int r){
    add[u] = -(1ll * dps << 52);
    if(l == r){
        v[u]  = -324567832456789;return;
    }
    int mid = l + r >> 1;
    build(u << 1 , l, mid);
    build(u << 1  |1, mid + 1, r);
}
inline void pushadd(int u, int d){
    v[u] = max(v[u], d);
    add[u] = max(add[u] ,d);
}
inline void pushdown(int u){
    if(add[u] > -1e12) pushadd(u << 1, add[u]), pushadd(u << 1 | 1, add[u]), add[u] = -(1ll * dps << 52);
}
inline void modify(int u,int l,int r,int L, int R, int d){
    if(L <= l && r <= R) return pushadd(u,d);
    int mid = l + r >> 1; pushdown(u);
    if(L <= mid) modify(u << 1, l, mid, L, R,d);
    if(R > mid) modify(u << 1|1, mid+1,r,L,R,d);
}
inline int query(int u,int l,int r,int x){
    if(l == r) return v[u];
    int mid = l + r >> 1; pushdown(u);
    if(x <= mid) return query(u << 1, l, mid, x);
    return query(u << 1 | 1, mid + 1, r, x);
}
int a[N];
typedef unsigned long long ull;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int n; cin >> n;
    for(int i = 1; i <= n; ++ i){
        cin >> a[i], a[i] += a[i-1];
    }
    int q; cin >> q;
    while(q --){
        int L, R; cin >>L>>R;
        build(1,1,n);
        for(int len = L; len <= R; ++ len){
            for(int l =1, r = l + len - 1; r <= n; ++ l, ++ r){
                modify(1,1,n,l,r,a[r] - a[l-1]);
            }
        }
        ull ans = 0;
        for(int i = 1; i <= n; ++ i){
            ull k = query(1,1,n,i); k = k * i;
            ans ^= k;
        }
        cout << ans << endl;
    }
	return 0;
}
