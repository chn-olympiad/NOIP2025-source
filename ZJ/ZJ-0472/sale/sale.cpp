#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m,a,MOD=998244353;
int pow2(int x) {
	if(x==0)
		return 1;
	if(x==1)
		return 2;
	int p=((pow2(x/2)%MOD)+MOD)%MOD;
	if(x%2==1)
		return (((((p*p)%MOD+MOD)%MOD)*2)%MOD+MOD)%MOD;
	else
		return ((p*p)%MOD+MOD)%MOD;
}
void solve() {
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a;
	cout<<pow2(n)<<"\n";
	return;
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int t;
	cin>>t;
	cin>>t;
	while(t--) solve();
	return 0;
}
//5pts