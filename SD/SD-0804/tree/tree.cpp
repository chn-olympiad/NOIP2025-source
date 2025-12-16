#include<bits/stdc++.h>
#define pb emplace_back
using namespace std;
int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
int n,m,ans=0,a[8005];
vector<int> g[8005];
vector<int> vec[8005];
int dfs2(int u,int fa){
	int sum=0;
	vec[u].clear();
	vec[u].pb(a[u]);
	for(int v:g[u]){
		if(v==fa) continue;
		sum+=dfs2(v,u);
	}
	sort(vec[u].begin(),vec[u].end());
	int tg=1;
	for(int i=1;i<vec[u].size();i++){
		if(vec[u][i]!=vec[u][i-1]&&tg){sum+=vec[u][i-1]+1;tg=0;}
		vec[fa].pb(vec[u][i]);
	}
	if(vec[u].size()==1&&a[u]==0) sum++;
	return sum;
}
void dfs(int pos,int num){
	a[pos]=num;
	if(pos==n){ans=max(ans,dfs2(1,0));return;}
	for(int i=0;i<=n;i++) dfs(pos+1,i);
}
void sol(){
	n=read();m=read();ans=0;
	for(int i=1;i<=n;i++) g[i].clear();
	for(int i=2;i<=n;i++){
		int f=read();
		g[f].pb(i);
		g[i].pb(f);
	}
	for(int i=0;i<=n;i++) dfs(1,i);
	cout<<ans<<"\n";
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--) sol();
}
//freopen("tree1.in","r",stdin);
