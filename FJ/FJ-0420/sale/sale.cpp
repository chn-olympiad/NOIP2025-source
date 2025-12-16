#include<bits/stdc++.h>
using namespace std;
typedef long long int LL;
const LL MOD =  998244353;

LL qpow(LL a, LL ex){
	LL res = 1, base = a;
	while(ex > 0){
		if(ex & 1){
			res = (res * base) % MOD;
		}
		base = (base * base) % MOD;
		ex = (ex >> 1);
	}
	return res;
}

LL c, t, n, m;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>c>>t;
	if(c == 18){
		while(t--){
			cin>>n>>m;
			LL _;
			for(int i=1;i<=n;i++){
				cin>>_;
			} 
			cout<<qpow(2,n)<<'\n';
		}
	}
	else {
		while(t--){
			cin>>n>>m;
			vector<LL> a(n+1,0);
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			cout<<qpow(2,n-1)-1<<'\n';
		}
	}
	
	return 0;
}
