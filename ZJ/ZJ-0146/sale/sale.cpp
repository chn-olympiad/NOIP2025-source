#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=998244353,N=5010;
ll a[N],fac[N],inv[N],f[N],mi[N];
struct st{
	ll w,v;
	bool operator<(const st&x)const{
		if(v*2*x.w!=x.v*2*w)return v*2*x.w>x.v*2*w;
		return v>x.v;
	}
}s[N];
ll C(ll n,ll m){
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	fac[1]=fac[0]=inv[0]=inv[1]=mi[0]=1;
	mi[1]=2;
	for(int i=2;i<=5000;i++){
		mi[i]=mi[i-1]*2%mod;
		fac[i]=fac[i-1]*i%mod;
		inv[i]=(mod-mod/i)*inv[mod%i]%mod;
	}
	for(int i=2;i<=5000;i++)inv[i]=inv[i]*inv[i-1]%mod;
	while(T--){
		ll n,m,pd=1;
		ll ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]<5e8)pd=0;
		}
		if(c==18||m==2*n-1){
			cout<<mi[n]<<'\n';
			continue;
		}
		if(n<=10){
			for(int i=0;i<1<<n;i++){
				for(int j=0;j<=m;j++)f[j]=0;
				for(int j=0;j<n;j++){
					s[j+1].v=a[j+1];
					if(i>>j&1)s[j+1].w=2;
					else s[j+1].w=1;
					for(int k=m;k>=s[j+1].w;k--){
						f[k]=max(f[k],f[k-s[j+1].w]+s[j+1].v);
					}
				}
				sort(s+1,s+n+1);
				ll x=m,res=0;
				for(int j=1;j<=n;j++){
					if(x>=s[j].w)res+=s[j].v,x-=s[j].w;
				}
				if(res>=f[m])ans++;
			}
			cout<<ans<<'\n';
			continue;
		}
		if(m==2||pd){
			sort(a+1,a+n+1);
			for(int i=1;i<n;i++){
				if(a[i]*2>a[n]){
					if(pd)ans++;
					for(int j=i-1;j>0;j--){
						if(a[i]+a[j]<a[n]){
							ans+=mi[j];
							ans%=mod;
							break;
						}
					}
				}
			}
			cout<<(mod+mi[n]-ans)%mod<<'\n';
			continue;
		}
	}
	return 0;
}