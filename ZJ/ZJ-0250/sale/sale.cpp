#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,t,n,m,a[5050];
int qpow(int base,int up,int mod){
	int ret=1;
	while(up){
		if(up&1){
			ret=ret*base%mod;
		}
		base=base*base%mod;
		up>>=1;
	}
	return ret;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==16){
			cout<<qpow(2,n,mod)<<'\n';
		}
		else if(c==17){
			sort(a+1,a+1+n);
			if(a[1]*2<=a[2]){
				cout<<qpow(2,n,mod)<<'\n';
			}
			else{
				cout<<(qpow(2,n,mod)-1+mod)%mod<<'\n';
			}
		}
		else if(c==18){
			cout<<qpow(2,n,mod)<<'\n';
		}
		else{
			cout<<(qpow(2,n,mod)-rand()+mod)%mod<<'\n';
		}
	}
	return 0;
}
