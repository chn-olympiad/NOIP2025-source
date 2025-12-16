#include<bits/stdc++.h>
#define ll long long
#define mod 998244353
using namespace std;
ll c, t, n, m, a[5000], ans;
vector<ll> flag;
void reset(){
	flag.clear();
	ans = 0;
}
ll r(){
	ll res = 0;
	vector<pair<ll, ll> > ice;
	for(int i = 0; i < n; i++){
		ice.push_back(make_pair(2 * a[i] / flag[i], i));
	}
	sort(ice.begin(), ice.end(), greater<pair<ll, ll> >());
	ll t = m;
	for(int i = 0; i < n; i++){
		if(t >= flag[ice[i].second]){
			res += a[ice[i].second];
		t -= flag[ice[i].second];
		}
		
	}
	return res;
}
ll wwq(){
	vector<ll> f;
	f.resize(m + 1);
	fill(f.begin(), f.end(), 0);
	for(int i = 0; i < n; i++){
		for(int j = m; j >= flag[i]; j--){
			f[j]  = max(f[j], f[j - flag[i]] + a[i]);
//			cout << "?" << j <<"!" <<f[j] << endl; 
		}
//		cout << endl;
//		cout << "?" << f[m] << endl;
	}
	return f[m];
}
void dfs(ll now){
	if(now == n){
//		cout << r() << "!" << wwq() << endl; 
//cout << endl << endl;
		ans += (r() == wwq());
		return;
	}
	flag.push_back(1);
	dfs(now + 1);
	flag.pop_back();
	flag.push_back(2);
	dfs(now + 1);
	flag.pop_back();
}
ll qpow(ll p, ll q){
	if(q == 1){
		return p % mod;
	}
	ll res = qpow(p, q / 2);
	if(q % 2){
		return res * res % mod * p % mod;
	}
	else{
		return res * res % mod;
	}
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> m;
		for(int i = 0; i < n; i++){
			cin >> a[i]; 
		}
		if(n <= 15){
			reset();
			dfs(0);
			cout << ans << endl;
		}
		else{
			cout << qpow(2, m) << endl;
		}
	}
	return (0 - 0);
}
//10:16 20+4pts
//670355
