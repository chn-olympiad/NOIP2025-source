#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define pi pair<ll, ll>
#define fi first
#define se second
#define N 5555
ll c, t, n, m, a[N], w[N], mx;
struct h{
    ll x, y, v, w;
    bool operator<(const h &t)const{
        if(x != t.x)
            return x > t.x;
        if(y != t.y)
            return y > t.y;
    }
}p[N];
ll check(ll msk){
    ll sum = 0, res = 0, t = m;
    for(int i = 1 ; i <= n ; i++)
        if((msk >> (i - 1)) & 1){
            if(t < w[i])
                return 0;
            t -= w[i];
            sum += w[i], res += a[i];
        }
    return res;
}
void solve(){
    scanf("%lld%lld", &n, &m);
    for(int i = 1 ; i <= n ; i++)
        scanf("%lld", &a[i]);
    sort(a + 1, a + 1 + n, greater<ll>());
    ll cnt = 0;
    for(int i = 0 ; i < (1 << n) ; i++){
        mx = 0;
        for(int j = 0 ; j < n ; j++)
            w[j + 1] = (1 & (i >> j)) + 1;
        for(int j = (1 << n) ; j > 0 ; j--)
            mx = max(check(j), mx);
        ll tmp = 0, r = m;
        for(int i = 1 ; i <= n ; i++)
            p[i] = {a[i] * 2 / w[i], a[i], a[i], w[i]};
        sort(p + 1, p + 1 + n);
        for(int i = 1 ; i <= n ; i++)
            if(p[i].w <= r)
                tmp += p[i].v, r -= p[i].w;
        cnt += (tmp >= mx);
        //cerr << tmp << " " << mx << ": " << i << "\n";
    }
    printf("%lld\n", cnt);
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%lld%lld", &c, &t);
    while(t--){
        solve();
    }
    return 0;
}
/*
g++ "JS-0347/sale.cpp" -o "sale.sh" -O2 -std=c++14 
//*/
