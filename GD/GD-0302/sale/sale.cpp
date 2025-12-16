#include <iostream>
#include <cstdio>
#include <algorithm>
#define mod 998244353
using namespace std;
typedef long long ll;
ll c,t,n,m,a[5001];
namespace sol1 {
	ll w[11],id[11],b[11],c[11],ans;
	bool cmp1(ll x,ll y) {
		if(a[x]*w[y]!=a[y]*w[x]) return a[x]*w[y]>a[y]*w[x];
		return a[x]>a[y];
	}
	ll f1() {
		for(int i=1;i<=n;++i) id[i]=i;
		sort(id+1,id+n+1,cmp1);
		ll x=m,res=0;
		for(int i=1;i<=n;++i)
			if(x>=w[id[i]]) {
				x-=w[id[i]];
				res+=a[id[i]];
			}
		return res;
	}
	bool cmp2(ll x,ll y) {
		return x>y;
	}
	ll f2() {
		ll n1=0,n2=0;
		for(int i=1;i<=n;++i)
			if(w[i]==1) b[++n1]=a[i];
			else c[++n2]=a[i];
		sort(b+1,b+n1+1,cmp2);
		sort(c+1,c+n2+1,cmp2);
		ll res=0,s1=0;
		for(int i=0;i<=n1;++i) {
			s1+=b[i];
			ll s2=0;
			for(int j=0;j<=n2;++j) {
				s2+=c[j];
				if(i+(j<<1)<=m) res=max(res,s1+s2);
			}
		}
		return res;
	}
	void dfs(int d) {
		if(d>n) {
			if(f1()==f2()) ++ans;
			return;
		}
		w[d]=1;
		dfs(d+1);
		w[d]=2;
		dfs(d+1);
	}
	void work() {
		ans=0;
		dfs(1);
		printf("%lld\n",ans);
	}
}
namespace sol2 {
	bool cmp(ll x,ll y) {
		return x>y;
	}
	void work() {
		ll ans=1;
		for(int i=1;i<=n;++i) ans=(ans<<1)%mod;
		sort(a+1,a+n+1,cmp);
		if(n!=1&&m==(n<<1)-2&&a[n]*2>a[n-1]&&a[n]!=a[n-1]) {
			if(ans==0) ans=mod-1;
			else --ans;
		}
		printf("%lld\n",ans);
	}
}
namespace sol3 {
	ll pw[5001];
	bool cmp(ll x,ll y) {
		return x>y;
	}
	void work() {
		pw[0]=1;
		for(int i=1;i<=n;++i) pw[i]=(pw[i-1]<<1)%mod; 
		ll ans=1;
		sort(a+1,a+n+1,cmp);
		for(int i=2;i<=n;++i) {
			ll f1,f2=max(a[i],a[1]);
			if(a[i]*2>a[1]) f1=a[i];
			else f1=a[1];
			if(f1==f2) ++ans;
			for(int j=i+1;j<=n;++j) {
				f2=max(a[i]+a[j],a[1]);
				if(a[i]*2>a[1]) f1=a[i]+a[j];
				else f1=a[1];
				if(f1==f2) ans=(ans+pw[n-j])%mod;
			}
		}
		ans=(ans+pw[n-1])%mod;
		printf("%lld\n",ans);
	}
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	freopen("D:\\noip\\down\\sale\\sale8.in","r",stdin);
//	freopen("D:\\noip\\down\\sale\\sale8.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--) {
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;++i) scanf("%lld",&a[i]);
		if(m==(n<<1)-1||m==(n<<1)-2||c==18) sol2::work();
		else if(m==2) sol3::work();
		else sol1::work();
	}
	return 0;
}
