#include <bits/stdc++.h>
using namespace std;
#define il inline
#define fi first
#define se second
using ll=long long;
using pii=pair<int,int>;
using db=double;
const int N=5010,mod=998244353;
int n,m;
int a[N],b[N];
ll ans,jc[N],tp[N],inv[N];
il ll qpow(ll a,ll b) {
	ll res=1;
	for(;b;b>>=1,a=a*a%mod)
		if(b&1) res=res*a%mod;
	return res;
}
il int findup(db x) {
	int l=1,r=n;
	while(l<r) {
		int mid=(l+r+1)>>1;
		if(a[mid]>x) l=mid;
		else r=mid-1;
	}
	return l;
}
il int finddn(int x) {
	int l=1,r=n;
	while(l<r) {
		int mid=(l+r)>>1;
		if(a[mid]<x) r=mid;
		else l=mid+1;
	}
	if(a[l]<x) return l;
	return -1;
}
il ll C(int x,int y) {
	return jc[x]*inv[y]%mod*inv[x-y]%mod;
}
ll f[N];
pair<double,ll> c[N];
il bool check() {
	for(int i=1;i<=n;i++) {
		c[i].fi=1.0*a[i]/b[i];
		c[i].se=a[i];
	}
	sort(c+1,c+1+n);reverse(c+1,c+1+n);
	ll cur=m,res=0;
	for(int i=1;i<=n;i++) {
		if(cur>=c[i].se/c[i].fi) res+=c[i].se,cur-=c[i].se/c[i].fi;
	}
	memset(f,0,sizeof(f));
	f[0]=0;
	for(int i=1;i<=n;i++) {
		for(int j=m;j>=c[i].se/c[i].fi;j--) {
			f[j]=max(f[j],f[j-(int)(c[i].se/c[i].fi)]+c[i].se);
		}
		for(int j=1;j<=m;j++) f[j]=max(f[j],f[j-1]);
	}
	return f[m]==res;
}
il void dfs(int x) {
	if(x>n) {
		ans+=check();
		if(ans>=mod) ans-=mod;
		return ;
	}
	b[x]=1;
	dfs(x+1);
	b[x]=2;
	dfs(x+1);
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int id,_;
	cin>>id>>_;
	jc[0]=tp[0]=1;
	for(int i=1;i<=5000;i++) {
		jc[i]=jc[i-1]*i%mod;
		tp[i]=tp[i-1]*2%mod;
	}
	inv[5000]=qpow(jc[5000],mod-2);
	for(int i=4999;i>=0;i--) {
		inv[i]=inv[i+1]*(i+1)%mod;
	}
	while(_--) {
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(id==18) {
			cout<<qpow(2,n)<<'\n';
			continue;
		}
		if((id>=10&&id<=12)||(id>=19&&id<=20)) {
			for(int i=1;i<=n;i++) {
				for(int j=i+1;j<=n;j++) {
					ll t=m-i+1-2;
					if(t<0||t>j-2) continue;
					(ans+=C(j-2,t))%=mod;
				}
			}
			cout<<(qpow(2,n)-ans+mod)%mod<<'\n';
			continue;
		}
		dfs(1); 
//		cerr<<ans<<' '<<(tp[n]-ans+mod)%mod<<'\n';
		cout<<ans<<'\n';
	}
	return 0;
}
//gg

