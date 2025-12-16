#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
const int mod=998244353;
int n,a[5005],m,ans,t;
int qpow(int a,int b){//a^b
	int ans=1;
	int base=a;
	while(b>1){
		if(b&1)ans=(ans%mod*base%mod)%mod;
		base=(base*base%mod)%mod;
		b>>=1;
	}
	return (ans%mod*base%mod)%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>n>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		ans=qpow(2,n);
		cout<<ans<<'\n';
	}
	
	return 0;
}
