#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=3010;
ll n,m,t,tot,head[N],vis[N][N],res,ans,w[N],cnt=0;
struct tt{ll to,next;}e[N];
void add(ll u,ll v){
	e[++tot].to=v;
	e[tot].next=head[u];
	head[u]=tot;
}
void js(ll u,ll fa){
	for(int i=head[u];i;i=e[i].next){
		ll v=e[i].to;
		if(v==fa)continue;
		js(v,u);
		for(int j=0;j<=n;j++)if(vis[v][j])vis[u][j]=1;
	}
	vis[u][w[u]]=1;
	for(int i=0;i<=n;i++){
		if(!vis[u][i]){
			res+=i;
			break;
		}
	}
}
void dfs(ll x){
	if(x<1){
		res=0;
		for(int i=0;i<=n;i++)for(int j=0;j<=n;j++)vis[i][j]=0;
		js(1,0);
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<n;i++){
		w[x]=i;
		dfs(x-1);
		w[x]=0; 
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			ll x;
			cin>>x;
			add(x,i);
		}
		dfs(n);
		cout<<ans<<"\n";
		tot=ans=res=0;
		for(int i=1;i<=2*n;i++)head[i]=e[i].to=e[i].next=w[i]=0;
	}
	return 0;
}
