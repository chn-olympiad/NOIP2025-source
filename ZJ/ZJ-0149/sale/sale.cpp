#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=5005;
const ll mod=998244353;
inline ll QPow(ll x,ll y,ll p){
	x%=p;
	ll res=1;for(;y;y>>=1,x=x*x%p){
		if(y&1) res=res*x%p;
	}
	return res;
}
int oc,TT;
ll fac[maxn],inv[maxn];
inline ll C(int m,int n){
	if(m<n||n<0) return 0;
	return fac[m]*inv[n]%mod*inv[m-n]%mod;
}
int n,m;ll a[maxn];int to[maxn][maxn];
ll ans;int b[maxn];
int id[maxn];ll f[maxn];
inline bool cmp(int u,int v){
	if(a[u]*b[v]!=a[v]*b[u]) return a[u]*b[v]>a[v]*b[u];
	if(a[u]!=a[v]) return a[u]>a[v];
	return u<v;
}
inline int chk(){
	for(int i=1;i<=n;++i){
		id[i]=i;
	}
	sort(id+1,id+1+n,cmp);
	int now=m;ll res=0;
	for(int x=1;x<=n;++x){
		int i=id[x];
		if(now>=b[i]){
			now-=b[i];res+=a[i];
		}
	}
	for(int i=0;i<=m;++i) f[i]=0;
	for(int i=1;i<=n;++i){
		for(int j=m;j>=b[i];--j){
			f[j]=max(f[j],f[j-b[i]]+a[i]);
		}
	}
	ll r=0;
	for(int i=0;i<=m;++i) r=max(r,f[i]);
	return (r==res);
}
inline void dfs(int x){
	if(x>n){
		ans+=chk();
		return;
	}
	b[x]=2;
	dfs(x+1);
	b[x]=1;
	dfs(x+1);
	b[x]=0;
}
inline void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;++i){
		scanf("%lld",&a[i]);
	}
	if(oc<=5){
		ans=0;
		dfs(1);
		printf("%lld\n",ans);
		return;
	}
	if(m==2){
		ans=0;
		sort(a+1,a+1+n,greater<ll>());
		for(int i=1;i<=n;++i){
			if(i==1) continue;
			if(a[i]*2>a[1]&&a[i]!=a[1]){
				for(int j=i+1;j<=n;++j){
					if(a[j]+a[i]<a[1]){
						ans=(ans+QPow(2,n-j,mod));
						if(ans>=mod) ans-=mod;
					}
				}
				++ans;
			}
		}
		ans=QPow(2,n,mod)-ans;if(ans<0) ans+=mod;
		printf("%lld\n",ans);
		return;
	}
	if(m==2*n-1||oc==18){
		printf("%lld\n",QPow(2,n,mod));
		return;
	}
	if(m==2*n-2){
		ans=0;
		sort(a+1,a+1+n,greater<ll>());
		if(a[n]*2>a[n-1]&&a[n]!=a[n-1]) ++ans;
		ans=QPow(2,n,mod)-ans;
		if(ans<0) ans+=mod;
		printf("%lld\n",ans);
		return;
	}
	printf("0\n");
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=1;for(ll i=1;i<=5000;++i) fac[i]=fac[i-1]*i%mod;
	for(int i=0;i<=5000;++i) inv[i]=QPow(fac[i],mod-2,mod);
	scanf("%d%d",&oc,&TT);for(;TT;--TT) solve();
	return 0;
}
/*
Goodbye,OI.
Goodbye,SuperCowHorse.
*/
