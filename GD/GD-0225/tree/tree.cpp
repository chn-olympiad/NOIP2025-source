#include<bits/stdc++.h>
using namespace std;
const int maxn=1e6+5;
struct edge{
	int to,nxt;
}e[maxn];
int n,m,p[maxn],a[maxn],ans[maxn],res,head[maxn],cnt;
bool vis[maxn],z[maxn],hv[maxn][10];
void add(int u,int v){
	e[++cnt].nxt=head[u];
	e[cnt].to=v;
	head[u]=cnt;
}
void dfs(int x){
	if(z[x]&&a[x]==1){
		ans[x]=2;
		hv[x][1]=1;
		return ;
	}
	if(z[x]){
		ans[x]=1;
		return ;
	}
	for(int i=head[x];i;i=e[i].nxt){
		dfs(e[i].to);
		for(int j=1;j<=m+1;j++)if(hv[e[i].to][j])hv[x][j]=1;
	}
	for(int i=1;i<=m+1;i++){
		if(!hv[x][i]){
			ans[x]=i;
			return ;
		}
	}
}
void get(int x){
	if(x>n){
		for(int i=1;i<=n;i++)for(int j=1;j<=10;j++)hv[i][j]=0;
		for(int i=1;i<=n;i++)vis[i]=0;
//		for(int i=1;i<=n;i++)cout<<a[i]<<" ";
//		cout<<"\n";
		dfs(1);
		int sum=0;
		for(int i=1;i<=n;i++)sum+=ans[i];
		res=max(res,sum-1);
		return ;
	}
	for(int i=1;i<=m+1;i++){
		a[x]=i;
		get(x+1);
	}
}
void solve(){
	res=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)z[i]=1,ans[i]=0,head[i]=0;
	cnt=0;
	for(int i=2;i<=n;i++)cin>>p[i],z[p[i]]=0,add(p[i],i);
	get(1);
	cout<<res<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int t;
	cin>>t;
	while(t--)solve();
	return 0;
}

