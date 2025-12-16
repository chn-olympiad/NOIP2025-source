#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005,mod=998244353;
ll c,T,n,m,a[N],cnt,ans,op[N],dp[N<<1],M;
ll qpow(ll a,ll b){
	if(b==0) return 1;
	if(b==1) return a;
	ll res=qpow(a,b>>1);
	if(b&1) return (res*res%mod)*a%mod; 
	else return res*res%mod;
}
struct node{
	ll val,id,yj;
}e[N];
bool cmp(node a,node b) {
	if(a.val==b.val) return a.yj>b.yj;
	return a.val>b.val;
}
void check(){m=M;
	ll sum=0,maxx=0;
	for(int i=1;i<=n;i++) e[i].val=a[i]/op[i],e[i].id=i,e[i].yj=a[i];
	sort(e+1,e+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(m>=op[e[i].id]){
			m-=op[e[i].id];
			sum+=a[e[i].id];
		}
	}m=M;
	memset(dp,-0x3f3f,sizeof dp);dp[0]=0;
	for(int i=1;i<=n;i++) e[i].val=a[i],e[i].id=i,e[i].yj=0;
	sort(e+1,e+1+n,cmp);
	for(int i=1;i<=n;i++)
		for(int j=m;j>=op[e[i].id];j--){
			dp[j]=max(dp[j],dp[j-op[e[i].id]]+e[i].val);
		}
	for(int i=0;i<=m;i++) maxx=max(maxx,dp[i]);
	if(maxx>sum) 
		return ;
	ans++;
}
void dfs(ll x){
	if(x==n+1) {cnt++;
		check();
		return ;
	}
	for(int i=1;i<=2;i++){
		op[x]=i;
		dfs(x+1);
	}
}
bool flag;
int main(){
//	freopen("sale3.in","r",stdin);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){flag=true,ans=0;
		scanf("%lld%lld",&n,&M);
		for(int i=1;i<=n;i++) {
			scanf("%lld",&a[i]);
			if(i!=1&&a[i]!=a[i-1]) flag=false;
		}
		if(flag||M==2*n-1) {
			printf("%lld\n",qpow(2,n));
			continue;
		}
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
/*
0 1
5 2
271907339 543814678 242245883 29661456 242245883
9         9         9         8        9
2         1         3         4        3
*/
