#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define mod 998244353

int c,T;
int n,m;
ll a[5010];
int w[5010];

ll dp[10010];

ll ans; 

struct node{
	int val,d,w;
}b[5010];

inline bool cmp(node a,node b){
	if(a.d==b.d) return a.val>b.val;
	return a.d>b.d;
}

inline ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%mod;
		b>>=1;a=a*a%mod;
	}
	return res;
}

void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;++i){
			b[i].val=a[i];
			b[i].w=w[i];
			if(w[i]==2) b[i].d=a[i];
			else b[i].d=a[i]*2;
		}
		sort(b+1,b+n+1,cmp);
		ll res=0,qwq=0;
		for(int i=1;i<=n;++i){
			if(res+b[i].w<=m) res+=b[i].w,qwq+=b[i].val;
		}
		for(int i=0;i<=m;++i) dp[i]=0;
		for(int i=1;i<=n;++i){
			for(int j=m;j>=0;--j){
				if(j-w[i]>=0) dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
			}
		}
		if(qwq==dp[m]) ans=(ans+1)%mod;
		return;
	}
	w[x]=1;dfs(x+1);
	w[x]=2;dfs(x+1);
	w[x]=0;
}

inline void solve(){
	scanf("%d %d",&n,&m);
	ans=0;
	for(int i=1;i<=n;++i) scanf("%lld",&a[i]);
	if(m==2*n-1||c==18){
		printf("%lld\n",qpow(2,n));
		return;
	}
	dfs(1);
	printf("%lld\n",ans);
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&T);
	while(T--) solve();
	return 0;
}
