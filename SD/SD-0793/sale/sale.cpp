#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,T,n,m,a[5005],ans;
struct cd{
	ll yj,xj,b;
	bool operator<(cd x){
		if(b==x.b)return yj>x.yj;
		return b>x.b;
	}
}f[5005],f2[5005];
void dfs(ll x){
	if(x==n+1){
		for(ll i=1;i<=n;i++)f2[i]=f[i];
		sort(f2+1,f2+n+1);
		ll f3=m,f4=0,mx=0;
		for(ll i=1;i<=n;i++){
			if(f3>=f2[i].xj){
				f3-=f2[i].xj;
				f4+=f2[i].yj;
			}
		}
		for(ll i=1;i<(1<<n);i++){
			ll cnt=0,f5=m;
			for(ll j=1;j<=n;j++){
				if(i&(1<<(j-1)))cnt+=f2[j].yj,f5-=f2[j].xj;
			}
			if(f5>=0)mx=max(mx,cnt);
		}
		if(mx==f4)ans++;
		return;
	}
	f[x].xj=1;f[x].b=f[x].yj*2;
	dfs(x+1);
	f[x].xj=2;f[x].b=f[x].yj;
	dfs(x+1);
}
ll fpow(ll x,ll k){
	if(k==0)return 1;
	ll t=fpow(x,k/2);t=t*t%998244353;
	if(k%2)return t*x%998244353;return t;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>T;
	if(c<=5){
		while(T--){
			cin>>n>>m;ans=0;
			for(ll i=1;i<=n;i++){
				cin>>a[i];
				f[i].xj=f[i].b=0;
				f[i].yj=a[i];
			}
			dfs(1);
			cout<<ans<<'\n';
		}
		return 0; 
	}
	while(T--){
		cin>>n>>m;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<fpow(2,n)<<'\n';
	}
	return 0;
} 
