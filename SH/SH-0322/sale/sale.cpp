#include<bits/stdc++.h>
#define N 5002
#define MOD 998244353
using namespace std;
typedef long long ll;
ll c,t,n,m,a[N],f[2*N],ans,w[N],perm[7],pow2[N];
struct candy{
	ll p,now,id;
	bool operator<(const candy&x)const{
		if(p*x.now!=x.p*now)return p*x.now>x.p*now;
		if(p!=x.p)return p>x.p;
		return id<x.id;
	}
}b[N];
bool cmp(const candy&p,const candy&q){
	return p.id<q.id;
}
void dfs(ll k){
	if(k>n){
		sort(b+1,b+n+1);
		ll pay=0,price=0,maxp=0;
		for(ll i=1;i<=n;++i){
			if(pay+b[i].now>m)continue;
			pay+=b[i].now;
			price+=b[i].p;
		}
		do{
			ll pay1=0,price1=0;
			for(ll i=1;i<=n;++i){
				if(pay1+b[perm[i]].now>m)continue;
				pay1+=b[perm[i]].now;
				price1+=b[perm[i]].p;
			}
			maxp=max(maxp,price1);
		}while(next_permutation(perm+1,perm+n+1));
		if(maxp==price)++ans;
		sort(b+1,b+n+1,cmp);
		return;
	}
	b[k].now=1;
	dfs(k+1);
	b[k].now=2;
	dfs(k+1);
}
void dfs2(ll k){
	if(k>n){
		sort(b+1,b+n+1);
		fill(f,f+m+1,0);
		ll pay=0,price=0;
		for(ll i=1;i<=n;++i){
			if(pay+b[i].now>m)continue;
			pay+=b[i].now;
			price+=b[i].p;
		}
		for(ll i=1;i<=n;++i)
			for(ll j=m;j-b[i].now>=0;--j)f[j]=max(f[j],f[j-b[i].now]+b[i].p);
		if(f[m]==price)++ans;
		sort(b+1,b+n+1,cmp);
		return;
	}
	b[k].now=1;
	dfs2(k+1);
	b[k].now=2;
	dfs2(k+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pow2[0]=1;
	for(ll i=1;i<N;++i)pow2[i]=pow2[i-1]*2%MOD;
//	inv[1]=f[1]=finv[1]=1;
//	for(ll i=2;i<2*N;++i){
//		inv[i]=(MOD-MOD/i)*inv[MOD%i]%MOD;
//		finv[i]=finv[i-1]*inv[i]%MOD;
//		f[i]=f[i-1]*i%MOD;
//	}
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(ll i=1;i<=n;++i)cin>>a[i];
		if(n<=5){
			for(ll i=1;i<=n;++i){
				b[i].p=a[i];
				b[i].id=i;
				perm[i]=i;
			}
			dfs(1);
			cout<<ans<<'\n';
		}else if(n<=10){
			for(ll i=1;i<=n;++i){
				b[i].p=a[i];
				b[i].id=i;
				perm[i]=i;
			}
			dfs2(1);
			cout<<ans<<'\n';
		}else if(m==2){
			sort(a+1,a+n+1);
			for(ll i=1;i<=n;++i)
				for(ll j=i+1;j<=n;++j){
					ll rj=lower_bound(a+1,a+n+1,a[j]*2)-a,maxp=max(a[i]+a[j],a[n]),strat=0;
					if(n>=rj)strat=a[n];
					else strat=a[i]+a[j];
					if(strat==maxp)ans=(ans+pow2[i-1])%MOD;
				}
			for(ll i=1;i<n;++i)
				if(a[i]*2<=a[n])++ans;
			cout<<(ans+2)%MOD<<'\n';
		}else if(m==2*n-2){
			ans=pow2[n]-1;
			sort(a+1,a+n+1);
			if(a[1]*2<=a[2])++ans;
			cout<<ans<<'\n';
		}else cout<<pow2[n]<<'\n';
	}
	return 0;
}
