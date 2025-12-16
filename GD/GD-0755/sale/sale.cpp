#include <cstdio>
#include <algorithm>

typedef long long ll;

const int N=5e3+10;
const int mod=998244353;

ll qpow(ll a,int b) {
	ll res=1;
	while(b) {
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}

struct good {
	int a,w,id;
	int xjb;
}G[N];

int n,m;
int a[N],w[N];
ll ans;
ll dp[N<<1];

bool chk() {
	for(int i=1;i<=n;i++) G[i]={a[i],w[i],i,a[i]*2/w[i]};
	std::sort(G+1,G+1+n,[](good x,good y) {
		if(x.xjb==y.xjb) {
			if(x.a==y.a) return x.id<y.id;
			else return x.a>y.a;
		} else return x.xjb>y.xjb;
	});
	ll sum=0;int cst=0;
	for(int i=1;i<=n;i++) {
		if(cst+G[i].w>m) continue;
		cst+=G[i].w;sum+=G[i].a;
	}
	for(int j=0;j<=m;j++) dp[j]=0;
	for(int i=1;i<=n;i++) {
		for(int j=m;j>=w[i];j--) {
			dp[j]=std::max(dp[j],dp[j-w[i]]+a[i]);
		}
	}
	return dp[m]==sum;
}

void dfs(int x) {
	if(x>n) {
		chk()?ans=(ans+1)%mod:true;
		return;
	}
	for(int i=1;i<=2;i++) w[x]=i,dfs(x+1);
}

void sol() {
	bool fl=true;ans=0;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	for(int i=2;i<=n;i++) if(a[i]!=a[i-1]) fl=false;
	if(fl) printf("%lld\n",qpow(2,n));
	else {
		dfs(1);
		printf("%lld\n",ans);	
	}
}

int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=0,t=0;
	scanf("%d%d",&c,&t);
	while(t--) sol();
	return 0;
}
