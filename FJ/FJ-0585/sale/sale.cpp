#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=998244353;
int C,t,n,m,a[50005];
int read(){
	char c;
	int f=1,ans=0;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ans=ans*10+c-'0';
		c=getchar();
	}
	return ans*f;
}
ll fstpow(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1) ans=(ans*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C=read(),t=read();
	while(t--){
		n=read(),m=read();
		for(int i=1;i<=n;i++) a[i]=read();
		printf("%lld\n",fstpow(2,n));
	} 
}
//?pts
