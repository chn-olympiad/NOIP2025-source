#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 1e5 + 5;
struct node{
    ll a, b, sum;
} a[N];
bool cmp(node x, node y){
    if (x.sum == y.sum) return x.a < y.a;
    return x.sum < y.sum;
}
bool cmp2(node x, node y){
    return x.a < y.a;
}
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    for (ll i = 1;i <= n;i++){
        cin >> a[i].a >> a[i].b;
        a[i].sum = a[i].a + a[i].b;
    }
    sort(a + 1, a + n + 1, cmp);
    node cur = a[1];
    sort(a + 1, a + n + 1, cmp2);
    ll ans = m / cur.sum * 2;
    ll sy = m % cur.sum;
    ll s = 0, maxn = 0;
    for (ll i = 1;i <= n && a[i].a <= cur.a;i++){
        s += a[i].a;
        ll t = (s - sy) % cur.sum, flag = 0;
        if (t > 0 && t <= cur.b) flag = 1;
        else if (t > cur.b) flag = 2;
        ll add = i - max(0ll, (s - sy) / cur.sum * 2 + flag);
        //cout << add << " ";
        maxn = max(maxn, add);
    }
    cout << ans + maxn;
    return 0;
}
