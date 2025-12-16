#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
const int N=5e4+5;
int a[N],jc[N],inv[N];
int qpow(int a,int b){
	int res=1;
	for(;b;b>>=1){
		if(b&1)res=1ll*res*a%mod;
		a=1ll*a*a%mod;
	}
	return res;
}
int C(int n,int m){
	if(n<m)return 0;
	return jc[n]*inv[m]*inv[n-m];
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(int i=1;i<=N-5;i++){
		jc[i]=1ll*jc[i-1]*i%mod;
	}
	inv[N-5]=qpow(jc[N-5],mod-2);
	for(int i=N-6;i>=1;i--)inv[i]=1ll*inv[i+1]*jc[i+1]%mod;
	int c,t;cin>>c>>t;
	while(t--){
		int n,m;cin>>n>>m;
//		if(m>=n)cout<<1<<endl;
		for(int i=1;i<=n;i++)cin>>a[i];
		cout<<qpow(2,n)<<endl;
	}
	return 0;
}
