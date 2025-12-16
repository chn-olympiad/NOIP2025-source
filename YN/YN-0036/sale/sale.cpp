#include <iostream>
using namespace std;
using ull = unsigned long long;
constexpr ull mod = 998244353;
int c,t;
int val[5010];
ull power(int p){
	ull ans = 1;
	for (int i = 1;i <= p ;++i){
		ans <<= 1;
		ans %= mod;
	}
	return ans;
}
void solve(){
	int n,m;
	cin >> n >> m;
	for (int i = 1;i <= n;++i) cin >> val[i];
	cout << power(n)%mod << '\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while (t--) solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
