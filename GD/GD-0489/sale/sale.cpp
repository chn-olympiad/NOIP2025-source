#include <bits/stdc++.h>
using namespace std;
#ifdef DEBUG
#define debug(_a) cerr << "[" << __FUNCTION__ << ":" << __LINE__ << " " << #_a << "=" << _a << "]\n"
#define debug_arr(_arr, _b, _e) cerr << "[" << #_arr << ":"; for (int _i = _b; _i <= _e; ++i) cerr << _arr[_i] << " "; cerr << "]\n"
#else
#define debug(_a)
#define debug_arr(_arr, _b, _e)
#endif
#define ll long long
const ll N=1e4+10,p=998244353;
ll arr[N];
ll answer_pow(ll n){
    ll ans = 1;
    while (n--)
        ans <<= 1, ans %= p;
    return ans;
}
//
struct Node{
    ll val, weight, nb; 
}val[N];
bool cmp(Node x, Node y){
    if(x.weight >> x.val != y.weight >> y.val)
        return x.weight >> x.val > y.weight >> y.val;
    if(x.weight != y.weight)
        return x.weight > y.weight;
    return x.nb < y.nb;
}
ll answer_power(ll n, ll m){
    ll ans = 0;
    for (ll S = 0;S < 1 << n; ++S) {
        for (ll i = 0; i < n; ++i) {
            val[i] = {S>>i&1, arr[i], i};
        }
        sort(val, val + n, cmp);
        ll mm = m, ans1 = 0, ans1_2 = 0, ans2 = 0;
        for (ll i = 0; i < n; ++i) {
        	bool now = val[i].val;
            if (!now && !ans2)
                ans1 = mm&1?0:val[i].weight;
            if (!now && mm == 1 && ans2)
            	ans1_2 = val[i].weight;
            if (now && mm == 1 && !ans2)
                ans2 = val[i].weight;
            if (mm >= now + 1)
            	mm -= now + 1;
        }
        ++ans;
    	if ((ans1 || ans1_2) && ans2 && ans1 + ans1_2 < ans2) {
    		--ans;
		}
    }
    return ans;
}
void solve(ll c){
    ll n, m;
    cin >> n >> m;
    for (ll i = 0; i < n; ++i){
        cin >> arr[i];
        arr[i] <<= 1;
    }
    if (m >= n + n - 1)//16 18
        cout << answer_pow(n) << '\n';
    else if (n <= 30)//1 2 3 4 5
        cout << answer_power(n, m) << '\n';

}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    ll c, T;
    cin >> c >> T;
    while (T--) {
    	solve(c);
    }

    return 0;
}
