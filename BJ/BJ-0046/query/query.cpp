#include <bits/stdc++.h>
#define ull unsigned long long
#define int long long
#define ls ((p) << 1)
#define rs (((p) << 1) | 1)
using namespace std;
constexpr int N = 50005;
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
int n, q, a[N];
int mark[N<<2];
ull ans;

void push_down(const int &p){
    if(mark[ls] < mark[p])
        mark[ls] = mark[p];
    if(mark[rs] < mark[p])
        mark[rs] = mark[p];
}

void build(const int &p, const int &l, const int &r){
    mark[p] = -INF;
    if(l == r)
        return;
    const int mid = ((l + r) >> 1);
    build(ls, l, mid);
    build(rs, mid+1, r);
}

void upd(const int v, const int L, const int R, const int p, const int l, const int r){
    if(R < l || r < L)
        return;
    if(mark[p] >= v)
        return;
    if(L <= l && r <= R){
        if(mark[p] < v)
            mark[p] = v;
        return ;
    }
    const int mid = ((l + r) >> 1);
    push_down(p);
    upd(v, L, R, ls, l, mid);
    upd(v, L, R, rs, mid+1, r);
}

void cal(const int p, const int l, const int r){
    if(l == r){
        ans ^= (ull)(mark[p] * l);
        return;
    }
    const int mid = ((l + r) >> 1);
    push_down(p);
    cal(ls, l, mid);
    cal(rs, mid+1, r);
}

signed main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int L, R;
    ios::sync_with_stdio(false);
    cin >> n;
    for(int i = 1; i <= n; i ++){
        cin >> a[i];
        a[i] += a[i-1];
    }
    cin >>q;
    while(q--){
        ans = 0;
        cin >> L >> R;
        build(1, 1, n);
        if(L == R){
            for(int l = 1; l + L - 1 <= n; l ++){
                const int r = l + L - 1;
                const int val = a[r] - a[l-1];
                upd(val, l, r, 1, 1, n);
            }
        }else{
            for(int l = 1; l <= n; l ++){
                for(int len = L; len <= R; len ++){
                    const int r = l + len - 1;
                    if( r <= n ){
                        const int val = a[r] - a[l-1];
                        upd(val, l, r, 1, 1, n);
                    }
                }
            }
        }
        cal(1, 1, n);
        cout << ans << endl;
    }
    return 0;
}
