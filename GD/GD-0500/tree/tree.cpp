#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int n,m,cnt,fa,t;
int h[N],ne[N],to[N];
int siz[N],num[N];
int C[N],ans;
bool vis[N];
void Dfs(int u){
	for(int i=h[u];i;i=ne[i]){
		int v=to[i];
		num[u]=max(num[u],num[v]);
		siz[u]+=siz[v];
	}
	if(C[u]==num[u]+1) ++num[u];
	if(h[u]==0){
		if(C[u]==0) num[u]=0;
		else num[u]=-1;
	}
	siz[u]+=num[u]+1;
}
void check(){
	for(int i=1;i<=n;++i){
			h[i]=siz[i]=0;
			num[i]=-1;
		}
	Dfs(1);
	ans=max(ans,siz[1]);
}
void dfs(int u){
	if(u>n){
		check();
		return ;
	}
	for(int i=0;i<n;++i){
		C[u]=i;
		dfs(u+1);
	} 
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
	//	clear
		cnt=0,ans=0;
		for(int i=1;i<=n;++i){
			h[i]=siz[i]=0;
			num[i]=-1;
		}
	//	operate
		for(int i=2;i<=n;++i){
			scanf("%d",&fa); 
			ne[++cnt]=h[fa];
			h[fa]=cnt,to[cnt]=i;
		}
		dfs(1); 
		printf("%d\n",ans);
	}
	return 0;
} 
