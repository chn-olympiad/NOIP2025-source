#include<bits/stdc++.h>
#define ll long long
#define N 100010
using namespace std;
/*
镜中人 看不透 花中魂
水的温 烫不暖 月的冷
听笛声 几许真 细数你归来梦醒时分
年轮何相记 曾回首 是追忆
写在情诗里 曾预言 是结局
烙下来时印记 许作真心 仿佛是注定
如今往事历历旧梦依稀 
*/
int n,m,vis[N];
ll a[N],ans,dp[N];
struct node{
	double v;int id,yj;
	bool operator<(const node& p) const { 
		if(v==p.v) {
			if(yj==p.yj) return id<p.id;
			return yj>p.yj;
		}
		return v>p.v;
	}
}b[N];
const ll M=998244353;
void add(ll &x,ll y) {
	if((x+=y)>=M) x-=M;
}
void dfs(int x) {
	if(x>n) {
		for(int i=1;i<=n;i++) b[i]={a[i]*1.0/vis[i],i,a[i]};
		sort(b+1,b+n+1);int s=m;ll s1=0,s2=0;
		for(int i=1;i<=n;i++) 
			if(s>=vis[b[i].id]) s1+=b[i].yj,s-=vis[b[i].id];
		for(int i=1;i<=n;i++) 
			for(int j=m;j>=vis[i];j--) dp[j]=max(dp[j],dp[j-vis[i]]+a[i]); 
		for(int i=0;i<=m;i++) s2=max(s2,dp[i]),dp[i]=0;
		add(ans,(s1==s2));//printf("\n%d %d\n",s1,s2);
		return ;
	}
	vis[x]=1;dfs(x+1);vis[x]=2;dfs(x+1);vis[x]=1;
}
void solve() {
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	dfs(1);printf("%lld\n",ans);
} 
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int t,c;t=1;cin>>c>>t;
	while(t--) { solve(); }
	return 0;
} 
