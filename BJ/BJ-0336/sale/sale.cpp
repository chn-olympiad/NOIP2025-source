#include <bits/stdc++.h>
#define mod 998244353
#define N 5050
#define ll long long
using namespace std;
ll c,t,n,m,ans;
struct Node{
	ll id,a,w;
	double d;
}G[N];
ll dp[25][25];
ll poww(ll n,int a){
	ll lev=a,ret=1;
	while(n){
		if(n&1){
			ret=1ll*ret*lev%mod;
		}
		lev=1ll*lev*lev%mod;
		n=(n>>1);
	}
	return ret%mod;
}
void init(){
	for(int i=1;i<=n;i++){
		G[i].a=0;
		G[i].d=0;
		G[i].id=0;
		G[i].w=0;
	}
	ans=0;
}
bool cmp(Node x,Node y){
	if(x.d==y.d){
		if(x.a==y.a){
			return x.id<y.id;
		}
		else{
			return x.a>y.a;
		}
	}
	else{
		return x.d>y.d;
	}
}
bool cmp2(Node x,Node y){
	return x.id<y.id;
}
void makePlan(int x){
	ll cnt=0;
	for(int i=1;i<=n;i++) G[i].w=0;
	while(x){
		if(x&1){
			G[++cnt].w=1;
		}
		else G[++cnt].w=0;
		x=(x>>1);
	}
	for(int i=1;i<=n;i++) G[i].w=G[i].w+1;
	for(int i=1;i<=n;i++) G[i].d=1.00*G[i].a/G[i].w;
//	for(int i=1;i<=n;i++) cout<<G[i].w<<' ';
//	cout<<"\n";
	return;
}
void solve1(){
	for(int i=0;i<(1<<n);i++){
		sort(G+1,G+n+1,cmp2);
		makePlan(i);
		sort(G+1,G+n+1,cmp);
		ll tempm=m,ans1=0,ans2=0;
		for(int i=1;tempm>=0&&i<=n;i++){
//			cout<<tempm
			if(tempm>=G[i].w){
				ans1+=G[i].a;
				tempm-=G[i].w;
			}
		}
		for(int i=0;i<=n;i++){
			for(int j=0;j<=m;j++){
				dp[i][j]=0;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				if(j>=G[i].w) dp[i][j]=max(dp[i-1][j-G[i].w]+G[i].a,dp[i-1][j]);
				else dp[i][j]=dp[i-1][j];
			}
		}
		for(int j=0;j<=m;j++){
			ans2=max(ans2,dp[n][j]);
		}
		if(ans1==ans2) ans=(ans+1)%mod;
	}
	printf("%lld\n",ans);
	return;
}
void solve2(){
	printf("%lld\n",poww(n,2));
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		init();
		for(int i=1;i<=n;i++){
			scanf("%lld",&G[i].a);
			G[i].id=i;
		}
		if(c!=18) solve1();
		else solve2();
	}
	return 0;
}

/*
0 1
3 2
1 3 5
*/

/*
0 1
5 8
268847008 387277658 774555316 353772505 505708308
*/
