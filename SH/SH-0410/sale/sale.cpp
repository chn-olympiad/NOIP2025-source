#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>m;
		int res=1;
		int now=2;
		while(n){
			if(n&1)res=res*now%998244353;
			now=now*now%998244353;
			n>>=1;
		}
		cout<<res<<'\n';
	}
	return 0;
}
