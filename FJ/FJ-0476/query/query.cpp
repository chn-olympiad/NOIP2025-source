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

const ll N=5e4+10,inf=1e11;
ll a[N];
ll n,q;
ll Log[N],f[N][22];

void RMQ(){
	for(int i=1;i<=n;i++){
		Log[i]=Log[i>>1]+1;
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=21;j++){
			f[i][j]=inf;
		}
	}
	for(int i=1;i<=n;i++){
		f[i][0]=a[i];
	}
	for(int i=1;i<=Log[n];i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			f[j][i]=max(f[j][i-1],f[j+(1<<i-1)][i-1]);
		}
	}
}

int main(){
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
	}
		
	for(int i=1;i<=n;i++){
		vis[i]=vis[i-1]+a[i];
	}
	
	RMQ();
	while(q--){
		ll l=read(),r=read();
		
	}
	
	return 0;
}
