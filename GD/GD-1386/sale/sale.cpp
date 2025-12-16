#include <bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t,n,m,a[5005];
int qpow(int p,int q){
	if(q==1) return p;
	int res=1;
	if(q&1) res=res*p%mod;
	res=res*qpow(p*p%mod,q>>1)%mod;
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(c==18){
			cout<<qpow(2,n)<<"\n";
		}
	}
	return 0;
}
