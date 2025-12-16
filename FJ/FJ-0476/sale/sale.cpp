#include<bits/stdc++.h>

using namespace std;

typedef long long ll;
ll read(){
	ll ans=0,w=1;
	char s=getchar();
	while(!isdigit(s)){
		if(s=='-'){
			w=-w;
		}
		s=getchar();
	}
	while(isdigit(s)){
		ans=(ans<<3LL)+(ans<<1LL)+(s^48);
		s=getchar(); 
	}
	return ans*w;
}

const ll N=5e3+10,mod=998244353;
ll a[N],c[N];
ll n,m;
ll f[N],g[N];
ll fact[N];

ll power(ll n,ll m){
	ll ret=1,a=n;
	while(m){
		if(m & 1LL){
			ret=1LL*ret*a%mod;
		}
		a=1LL*a*a%mod;
		m>>=1LL;
	}
	return ret;
}

void init(){
	for(int i=1;i<=n;i++){
		f[i]=0;
	}
}

int main(){
	ll c=read(),t=read();
	while(t--){
		init();
		n=read(),m=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		
		sort(a+1,a+n+1);
		f[0]=1;
		ll ret=0;
		for(int i=0;i<=min(n,m);i++){
			
		}
	}
	
	return 0;
}
