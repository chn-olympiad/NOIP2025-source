#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n, m, x, y, ans;
ll min2 = 1e11, num, lft;
priority_queue<ll>pq;
ll f(){
    ll res = 0;
    while(pq.size()){
        if(lft + pq.top() < 0) break;
        lft += pq.top(); pq.pop();
        res++;
    }return res;
}
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(ll i = 1; i <= n; i++){
        cin >> x >> y;
        min2 = min(min2, x + y);
        pq.push(-x);
    }num = m / min2;
    lft = m - num * min2;
    ans = num * 2;
    ans += f();
    while(num && pq.size()){
        num--; lft += min2;
        ll tmp = f();
        if(tmp < 2){
            cout << ans;
            return 0;
        }ans = ans - 2 + tmp;
    }cout << ans;
    return 0;
}//
