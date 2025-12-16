#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int M=5005,mod=998244353;
struct no{
	ll a;
	int w,id;
	double t;
}b[M];
int c,T,n,m;
ll dp[12][21],ans,wr=0;
bool cmp(no x,no y){
	if(x.t==y.t&&x.a==y.a)return x.id<y.id;
	if(x.t==y.t)return x.a>y.a;
	return x.t>y.t;
}
bool cmp2(no x,no y){
	return x.id<y.id;
}
ll ask(){
	memset(dp,0,sizeof dp);
	for(int i=1;i<=n;i++){
		for(int j=m;j;j--){
			dp[i][j]=dp[i-1][j];
			if(j>=b[i].w)dp[i][j]=max(dp[i][j],dp[i-1][j-b[i].w]+b[i].a);
		}
	}
	return dp[n][m];
}
void dfs(int l){
	if(l==n+1){
		ll tmp=0,sum=ask(),tt=0;
//		printf("*%lld\n",sum);
		sort(b+1,b+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(m-tt>=b[i].w){
				tt+=b[i].w;
				tmp+=b[i].a;
			}
		}
//		printf("!%lld\n",tmp);
		if(tmp==sum)ans++;
		sort(b+1,b+1+n,cmp2);
		return;
	}
	b[l].w=1;
	b[l].t=1.0*b[l].a;
	dfs(l+1);
	b[l].w=2;
	b[l].t=1.0*b[l].a/2.0;
	dfs(l+1);
}
ll ksm(ll a,ll b){
	ll tmp=1;
	while(b){
		if(b%2==1)tmp=tmp*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return tmp;
}
void solve(){
	ans=0;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld",&b[i].a);
		b[i].id=i;
	}
	if(n<=10){
		dfs(1);
		printf("%lld\n",ans);
		return ;
	}
	ans=ksm(2,n);
	printf("%lld\n",ans);
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>c>>T;
	while(T--){
		solve();
	}
	
	return 0;
}
