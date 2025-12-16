#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=8010;
int n,m,F[N];
vector<int>E[N];
/*
void dfs(int u){
	siz[u]=1;
	if(!vis[u])return;
	int fl=0,fs=0,mx=0;
	for(int v:E[u]){
		dfs(v);siz[u]+=siz[v];
		if(vis[v]){
			fl++;mx=max(mx,s[v]);
			s1[u]+=s1[v];
			s2[u]+=s2[v];
		}
		else fs++;
	}
	// cout<<u<<endl;
	if(!fl){
		s[u]=siz[u];s1[u]=s[u]+1,s2[u]=1;
		return;
	}
	s[u]=siz[u]+s2[u]+mx-s1[u];
	s1[u]+=s[u],s2[u]+=mx;
}
void sol(){
	scanf("%lld%lld",&n,&m);
	for(int i=2;i<=n;i++)
		scanf("%lld",&F[i]),E[F[i]].push_back(i);
	for(int i=1;i<=n;i++){
		vis[i]=(E[i].size()>0);
		// cout<<vis[i]<<" ";
	}
	// cout<<endl;
	dfs(1);
	printf("%lld\n",s1[1]);
	for(int i=1;i<=n;i++){
		F[i]=vis[i]=s1[i]=siz[i]=s[i]=s2[i]=0;
		E[i].clear();
	}
	// exit(0);
}
*/
namespace solve1{
	// const int N=4010;
	int dep[N],son[N],md[N],d[N],tmp[N],siz[N];
	int dfn[N],tot,id[N],rv[N],vis[N],t[N];
	void dfs(int u){
		dfn[u]=++tot,rv[tot]=u;
		for(int v:E[u])dfs(v);
	}
	void sol(){
		siz[1]=1;
		for(int i=2;i<=n;i++){
			dep[i]=md[i]=dep[F[i]]+1;siz[i]=1;
		}
		for(int i=n;i>1;i--){
			md[F[i]]=max(md[F[i]],md[i]);siz[F[i]]+=siz[i];
			if(md[son[F[i]]]<md[i])son[F[i]]=i;
			else if(md[son[F[i]]]==md[i]&&siz[i]>siz[son[F[i]]])
				son[F[i]]=i;
		}
		for(int i=1;i<=n;i++){
			id[i]=i;
			if(!d[i])d[i]=1;
			d[son[i]]=d[i]+1;
		}
		dfs(1);
		sort(id+1,id+n+1,[](int x,int y){return d[x]>d[y];});
		int sum=0;
		for(int I=1;I<=n;I++){
			int i=id[I];
			if(vis[i])continue;
			t[i]=siz[i];
			for(int j=dfn[i]+1;j<dfn[i]+siz[i];j++)
				t[i]-=t[rv[j]],vis[rv[j]]=1;
			sum+=t[i]*d[i];
		}
		// for(int i=n;i>=1;i--){
		// 	t[F[i]]+=t[i];
		// 	if(t[i]>siz[i]){
		// 		puts("No");exit(0);
		// 	}
		// }
		// for(int i=n;i>=1;i--){
		// 	siz[i]++;
		// 	for(int y=siz[i];y>=0;y--)
		// 		for(int x=0;x<y;x++)
		// 			f[i][y]=max(f[i][y],f[i][x]+(y-x)*d[i]);
		// 	if(!F[i])continue;
		// 	for(int x=0;x<=siz[i]+siz[F[i]];x++)tmp[x]=0;
		// 	for(int x=0;x<=siz[i];x++)
		// 		for(int y=0;y<=siz[F[i]];y++)
		// 			tmp[x+y]=max(tmp[x+y],f[i][x]+f[F[i]][y]);
		// 	siz[F[i]]+=siz[i];
		// 	for(int x=0;x<=siz[F[i]];x++)f[F[i]][x]=tmp[x];
		// }
		printf("%lld\n",sum);
		tmp[0]=0;
		for(int i=1;i<=n;i++){
			dep[i]=son[i]=md[i]=d[i]=tmp[i]=siz[i]=t[i]=0;
			dfn[i]=tot=rv[i]=id[i]=vis[i]=0;
		}
	}
}
void sol(){
	scanf("%lld%lld",&n,&m);
	for(int i=2;i<=n;i++){
		scanf("%lld",&F[i]),E[F[i]].push_back(i);
	}
	solve1::sol();
	for(int i=1;i<=n;i++) E[i].clear(),F[i]=0;
}
#undef int
int main(){
#define int long long 
	// freopen("1.in","r",stdin);
	// freopen("1.out","w",stdout);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;cin>>t;
	while(t--)sol();
	return 0;
}