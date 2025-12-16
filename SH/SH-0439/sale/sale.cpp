#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,mod=998244353;
struct node{
	int a,c,id;
	bool friend operator < (node a,node b){
		if(a.a*b.c>b.a*a.c) return true;
		else if(a.a*b.c==b.a*a.c && a.a>b.a) return true;
		else if(a.a*b.c==b.a*a.c && a.a==b.a && a.id<b.id) return true;
		return false;
	}
}p[N];
int x,t,n,m,a[N],c[N],ans,dp[N];
void dfs(int t){
	if(t>n){
		for(int i=1;i<=n;i++) p[i]=(node){a[i],c[i],i};
		sort(p+1,p+n+1);
		int u=0,v=m;
		for(int i=1;i<=n;i++){
			if(v-p[i].c>=0) v-=p[i].c,u+=p[i].a;
		}
        dp[0]=0;
        for(int i=1;i<=m;i++) dp[i]=0;
        for(int i=1;i<=n;i++){
        	for(int j=m;j>=p[i].c;j--){
        		dp[j]=max(dp[j],dp[j-p[i].c]+p[i].a);
			}
		}
		if(dp[m]==u) ans++;
		return ;
	}
	c[t]=1;
	dfs(t+1);
	c[t]=2;
	dfs(t+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&x,&t);
	while(t--){
		ans=0; 
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
