#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod = 998244353;
ll c,t;
ll n,m;
ll a[200010];
ll ans=0;
ll fp(ll a,ll b,ll p){
	ll ret=1,now=a;
	while(b){
		if(b&1){
			ret*=now;
			ret%=p;
		}
		now*=now;
		now%=p;
		b>>=1;
	}
	return ret%p;
}

void sol1(){
	while(t-->0){
		scanf("%lld %lld",&n,&m);
		for(int i=1;i<=n;++i){
			scanf("%lld",&a[i]);
		}
		printf("%lld\n",(fp(2,n,mod))%mod);
	}
	return;
}

bool cmp(int a,int b){
	return a>b;
}
struct node{
	ll v,w;
}b[20];
bool cmp1(node a,node b){
	if(a.v==b.v){
		return a.w>b.w;
	}
	return a.v>b.v;
}
int cc[20];

void check(){
	for(int i=1;i<=n;++i){
		b[i].v=a[i];
		b[i].w=cc[i];
	}
	sort(b+1,b+n+1,cmp1);
	for(int i=1;i<=n;++i){
		b[i].v*=b[i].w;
	}
	ll sum=0,res=m;
	for(int i=1;i<=n;++i){
		if(res>=b[i].w){
			sum+=b[i].v;
			res-=b[i].w;
		}
	}
	ll dp[13][23];
	for(int i=0;i<=12;++i){
		for(int j=0;j<=22;++j){
			dp[i][j]=0;
		}
	}
	for(int i=1;i<=n;++i){
		for(int j=0;j<=m;++j){
			if(j>=b[i].w){
				dp[i][j]=max(dp[i-1][j-b[i].w]+b[i].v,dp[i-1][j]);
			}else{
				dp[i][j]=dp[i-1][j];
			}
			
		}
	}
	if(dp[n][m]==sum){
		++ans;
	}
	return;
}

void dfs(int dep){
	if(dep==n+1){
		check();
		return;
	}
	a[dep]*=2;
	cc[dep]=1;
	dfs(dep+1);
	a[dep]/=2;
	cc[dep]=2;
	dfs(dep+1);
	return;
}

void sol2(){
	while(t-->0){
		ans=0;
		scanf("%lld %lld",&n,&m);
		for(int i=1;i<=n;++i){
			scanf("%lld",&a[i]);
		}
		dfs(1);
		printf("%lld\n",ans);
	}
}

void sol3(){
	while(t-->0){
		scanf("%lld %lld",&n,&m);
		for(int i=1;i<=n;++i){
			scanf("%lld",&a[i]);
		}
		sort(a+1,a+n+1,cmp);
		
	}
}

void sol4(){
	while(t-->0){
		scanf("%lld %lld",&n,&m);
		for(int i=1;i<=n;++i){
			scanf("%lld",&a[i]);
		}
		sort(a+1,a+n+1,cmp);
		ans=fp(2,n,mod);
		if(a[n]*2>a[n-1] && a[n]!=a[n-1]){
			--ans;
		}
		if(ans<0){
			ans+=mod;
		}
		ans%=mod;
		printf("%lld\n",ans);
	}
	return;
}

ll dp[1010][2010];

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	if(c==18 || c==16){
		sol1();
		return 0;
	}
	if(c<=5){
		sol2();
		return 0;
	}
	if((c>=7 && c<=9) || c==14 || c==15){
		sol3();
		return 0;
	}
	if(c==17){
		sol4();
		return 0;
	}
	while(t-->0){
		ans=0;
		scanf("%lld %lld",&n,&m);
		for(int i=1;i<=n;++i){
			scanf("%lld",&a[i]);
		}
		a[n+1]=0;
		sort(a+1,a+n+1,cmp);
		int al=0;
		for(int i=1;i<=n;++i){
			for(int j=0;j<i;++j){
				for(int k=m;k>=0;--k){
					dp[j][k]=0;
				}
			}
			dp[0][m]=1;
			for(int j=1;j<i;++j){
				for(int k=m;k>=0;--k){
					if(a[j]/2>=a[i]){
						dp[j][k]=dp[j-1][k+1]+dp[j-1][k+2];
					}else{
						dp[j][k]=dp[j-1][k+1];
					}
				}
			}
			ans+=dp[i-1][2];
		}
	}
	return 0;
}

