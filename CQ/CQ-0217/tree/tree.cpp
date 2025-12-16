#include<bits/stdc++.h>
using namespace std;
int T;
struct node{
	int to,net;
}e[180010];
int head[9000],cnt1=0;
void add(int x,int y){
	e[++cnt1].to=y;
	e[cnt1].net=head[x];
	head[x]=cnt1;
}
int vis[180010],dp[9000],cnt[9000],op=0;
void dfs1(int x,int fa){
	op=0;
	for(int i=head[x];i;i=e[i].net){
		op=1;
		int to=e[i].to;
		if(to==x) continue;
		if(to==fa) continue;
		dfs1(to,x);
		op=1;
	}
	if(op==0){
		cnt[fa]++;
		vis[x]=1;
		dp[x]=0;
	}
}
int ans=0;
void dfs2(int x,int fa){
	if(vis[x]){
		ans+=1;
		return ;
	}
	int maxx=0;
	for(int i=head[x];i;i=e[i].net){
		int to=e[i].to;
		if(to==fa||to==x) continue;
		dfs2(to,x);
		maxx=max(dp[to],maxx);
	}
	if(maxx==0){
		maxx-=1;
		ans+=1;
	} 
	maxx+=cnt[x]+1;
	dp[x]=maxx;
	ans+=maxx+1-cnt[x];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	for(int i=1;i<=T;i++){
		memset(cnt,0,sizeof(cnt));
		memset(dp,0,sizeof(dp));
		memset(head,0,sizeof(head));
		cnt1=0;
		memset(e,0,sizeof(e));
		ans=0;
		memset(vis,0,sizeof(vis));
		int n,m,j1;
		scanf("%d%d",&n,&m);
		for(int j=2;j<=n;j++){
			scanf("%d",&j1);
			add(j1,j);
		}	
		dfs1(1,0);
		dfs2(1,0);
		cout<<ans<<endl;
	}
	return 0;
	
}
