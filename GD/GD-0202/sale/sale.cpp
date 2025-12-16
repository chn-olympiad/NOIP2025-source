#include<bits/stdc++.h>
using namespace std;
const int N = 5100, mod = 998244353;
using ll = long long;
ll c, t, n, m, v[N], price[N], f[50][50], flag_A, ans;
//24prts
struct candy{
	long double rate;
	int id;
	bool operator < (const candy& a) const{
		if(fabs(a.rate - rate) < 1e-6){
            if(v[id] == v[a.id]) return id > a.id;
            return v[id] < v[a.id];
        }
        return rate < a.rate;
	}
    candy(double a = 0, int b = 0){
        rate = a, id = b;
    }
};
priority_queue<candy> q;
ll qpow(ll a, ll b){
    ll rtv = 1;
    while(b){
        if(b & 1) rtv = rtv * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return rtv;
}
int greedy(){
    ll rtv = 0, usd = 0;
    while(q.size()) q.pop();
    for(int i = 1; i <= n; i++) q.push(candy((double)v[i] / price[i], i));
    while(q.size() && usd < m){
        candy now = q.top(); q.pop();
        if(usd + price[now.id] > m) continue;
        rtv += v[now.id], usd += price[now.id];
    }
    return rtv;
}
int dp(){
    memset(f, 0, sizeof(f));
    for(int i = 1; i <= n; i++){
    	for(int j = 0; j < price[i]; j++) f[i][j] = f[i - 1][j];
        for(int j = price[i]; j <= m; j++) f[i][j] = max(f[i - 1][j], f[i - 1][j - price[i]] + v[i]);
    }
    return f[n][m];
}
void work(){
    cin >> n >> m;
    flag_A = 1, ans = 0;
    for(int i = 1; i <= n; i++) {
        if(v[i] != v[i - 1]) flag_A = 0;
        cin >> v[i];
    }
    if(flag_A) return cout << qpow(2, n) << '\n', void();
    for(int i = 0; i <= (1 << n) - 1; i++){
        int cost = 0;
        for(int j = 0; j < n; j++) {
            if((i >> j) & 1) price[j + 1] = 2;
            else price[j + 1] = 1;
            cost += price[j + 1];
        }
        if(cost <= m) ans++;
        else if(dp() == greedy()) ans = (ans + 1) % mod;
    }
    cout << ans << '\n';
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> c >> t;
    for(int i = 1; i <= t; i++) work();
    cout << flush;
}
