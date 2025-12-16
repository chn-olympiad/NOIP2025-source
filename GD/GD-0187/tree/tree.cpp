#include<bits/stdc++.h>
#define int long long
#define _ 50005
using namespace std;
inline int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();
	return x*f;
}
int t,n,m,p[_],c[_],ans,maxx;
vector<int>e[_];
int flag[105][105];
void dfs(int u){
	int cl=0,maxx=0;
	for(int i=0;i<e[u].size();i++){
		int v=e[u][i];
		if(!e[v].size())c[v]=cl++;
		else{
			dfs(v);
			maxx=max(maxx,c[v]);
		}
	}
	maxx=max(maxx+1,cl);
	c[u]=maxx,ans+=c[u]+1;
	if(cl)ans++;
}
void dfs3(int u){
	flag[u][c[u]]=1;
	for(int i=0;i<e[u].size();i++){
		int v=e[u][i];
		dfs3(v);
		for(int j=0;j<n;j++)flag[u][j]+=flag[v][j];
	}
	for(int i=0;i<n;i++){
		if(!flag[u][i]){
			ans+=i;
			break;
		}
	}
}
void dfs2(int u){
	if(u==n+1){
		dfs3(1);
		maxx=max(maxx,ans);ans=0;
		for(int i=1;i<=n;i++)for(int j=0;j<=n;j++)flag[i][j]=0;
		return;
	}
	for(int i=0;i<=n;i++){
		c[u]=i;
		dfs2(u+1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
		n=read(),m=read(),ans=maxx=0;
		for(int i=1;i<=n;i++)e[i].clear();
		for(int i=2;i<=n;i++)p[i]=read(),e[p[i]].push_back(i);
		if(n<=7){
			dfs2(1);
		}else dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
