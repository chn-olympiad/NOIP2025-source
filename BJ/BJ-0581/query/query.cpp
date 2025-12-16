#include <iostream>
#define int long long
using namespace std;
typedef long long ll;
const ll N = 5e4 + 5 , inf = 0x3f3f3f3f3f3f3f3fll;
struct node{
    int l , r , val , lazy;
}t[N << 2];
ll n , a[N] , b[N];
void pushup(ll x){
    t[x].val = max(t[x << 1].val , t[x << 1 | 1].val);
}
void pushdown(ll x){
    t[x << 1].lazy = max(t[x << 1].lazy , t[x].lazy);
    t[x << 1 | 1].lazy = max(t[x << 1 | 1].lazy , t[x].lazy);
    t[x << 1].val = max(t[x << 1].val , t[x].lazy);
    t[x << 1 | 1].val = max(t[x << 1 | 1].val , t[x].lazy);
    t[x].lazy = -inf;
}
void build(ll x , ll l , ll r){
    t[x].l = l , t[x].r = r , t[x].lazy = t[x].val = -inf;
    if (l == r) return;
    ll mid = l + r >> 1;
    build(x << 1 , l , mid);
    build(x << 1 | 1 , mid + 1 , r);
}
void update(ll x , ll a , ll b , ll d){
    ll l = t[x].l , r = t[x].r;
    if (a <= l && r <= b){
        t[x].lazy = max(t[x].lazy , d);
        t[x].val = max(t[x].val , d);
        return;
    }
    int mid = l + r >> 1;
    pushdown(x);
    if (a <= mid) update(x << 1 , a , b , d);
    if (mid < b) update(x << 1 | 1 , a , b , d);
    pushup(x);
}
ll query(ll x , ll pos){
    ll l = t[x].l , r = t[x].r;
    if (l == r) return t[x].val;
    int mid = l + r >> 1;
    pushdown(x);
    if (pos <= mid) return query(x << 1 , pos);
    return query(x << 1 | 1 , pos);
}
signed main(){
    freopen("query.in" , "r" , stdin);
    freopen("query.out" , "w" , stdout);
    cin >> n;
    for (ll i = 1;i <= n;i++){
        cin >> a[i];
        b[i] = b[i - 1] + a[i];
    }
    int cases , x , y;
    cin >> cases;
    while (cases--){
        build(1 , 1 , n);
        cin >> x >> y;
        for (int i = 1;i <= n;i++){
            for (int j = i + x - 1;j <= i + y - 1;j++){
                if (j > n) break;
                // cout << i << ' ' << j << '\n';
                update(1 , i , j , b[j] - b[i - 1]);
            }
        }
        unsigned long long ans = 0;
        for (int i = 1;i <= n;i++){
            ans ^= (unsigned long long)(query(1 , i) * i);
            // cout << query(1 , i) << ' ';
        }
        // cout << '\n';
        cout << ans << '\n';
    }
    return 0;
}