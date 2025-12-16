#include<bits/stdc++.h>
#define MAXN 5090
using namespace std;
namespace Aleister{
	const int mod=998244353;
	int c,t,n,m,a[MAXN],ans;
	int s[MAXN];
	struct thing{
		int id,a,s;
		double x;
	}candy[MAXN];
	bool cmp(thing x,thing y){
		if(fabs(x.x-y.x)>1e-4) return x.x>y.x;
		else if(x.a!=y.a) return x.a>y.a;
		else return x.id<y.id;
	}
	long long f[MAXN*2];
	void check(){
		long long ret=0;
		for(int i=1;i<=n;i++) candy[i].id=i,candy[i].s=s[i],candy[i].x=1.0*a[i]/s[i],candy[i].a=a[i];
		sort(candy+1,candy+1+n,cmp);
		int mm=m;
		for(int i=1;i<=n;i++) if(mm>=candy[i].s) mm-=candy[i].s,ret+=candy[i].a;
		for(int i=1;i<=m;i++) f[i]=0;
		for(int i=1;i<=n;i++) for(int j=m;j>=s[i];j--) f[j]=max(f[j],f[j-s[i]]+a[i]);
		long long maxn=0;
		for(int i=1;i<=m;i++) maxn=max(maxn,f[i]);
//		for(int i=1;i<=n;i++) cerr<<s[i]<<' ';
//		cerr<<'\n';
//		cerr<<ret<<' '<<maxn<<'\n';
		if(ret==maxn) ans++;
	}
	void dfs(int u){
		if(u>n) return check();
		s[u]=1,dfs(u+1),s[u]=2,dfs(u+1);
	}
	bool casea=1;
	int ksm(int x,int y){
		int ret=1;
		while(y){
			if(y&1) ret=1ll*ret*x%mod;
			x=1ll*x*x%mod,y>>=1;
		}
		return ret;
	}
	int main(){
		freopen("sale.in","r",stdin);
		freopen("sale.out","w",stdout);
		scanf("%d%d",&c,&t);
		while(t--){
			scanf("%d%d",&n,&m),ans=0,casea=1;
			for(int i=1;i<=n;i++) scanf("%d",&a[i]);
			for(int i=2;i<=n;i++) if(a[i]!=a[i-1]) casea=0;
			if(casea) printf("%d\n",ksm(2,n));
			else dfs(1),printf("%d\n",ans);
		}
		return 0;
	}
}
int main(){
	return Aleister::main();
}

