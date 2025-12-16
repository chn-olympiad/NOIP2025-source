#include<bits/stdc++.h>
using namespace std;
#define ll long long
inline int read(){
	int x=0;
	char c=getchar();
	for(;(c<'0')||(c>'9');c=getchar());
	for(;('0'<=c)&&(c<='9');c=getchar()){
		x=(x<<1)+(x<<3)+(c-48);
	}
	return x;
}
const ll mod=998244353; 
const int N=5000;
ll pre[5010],inv[5010],pw[5010];
inline ll C(ll x,ll y){
	if((x<0)||(y<0)||(x<y))return 0ll;
	return (pre[x]*inv[y]%mod*inv[x-y])%mod;
}
int a[100010];
inline bool cmp(int xx,int yy){
	return xx>yy;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);	
	pre[0]=pw[0]=inv[0]=inv[1]=1;
	for(register int i=2;i<=N;++i){
		inv[i]=(mod-mod/i)*inv[mod%i]%mod;
	}
	for(register int i=1;i<=N;++i){
		inv[i]=(inv[i-1]*inv[i])%mod;
		pre[i]=(pre[i-1]*(1ll*i))%mod;
		pw[i]=(pw[i-1]*2ll)%mod;
	}
	int tot=read(),T=read(),n,m,r;
	++tot;
	ll ans;
	while(T--){
		ans=0;
		n=read();m=read();
		for(register int i=1;i<=n;++i){
			a[i]=read();
		}
		sort(a+1,a+n+1,cmp);
		for(register int i=1;i<=n;++i){
			if(m-i<0)break;
			r=n+1;
			for(register int j=i+1;j<=n;++j){
				if(a[j]*2ll>a[i]){
					while(a[r-1]+a[j]<a[i])--r;
					if(r>j){	
						ans=(ans+(pw[n-r+1]-1ll)*C(j-2,m-i-1)%mod)%mod;
						if(!((i==n-1)&&(r==n+1))){
							ans=(ans+C(j-2,m-i-1))%mod;
						}
					}
				}
			}
		}
		ans=(pw[n]+mod-ans)%mod;
		printf("%lld\n",ans);
	}
	return 0;
}
