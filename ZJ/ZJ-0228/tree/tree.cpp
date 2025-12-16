#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int p[N];
int hc[N],sz[N],val[N];
int ans=0;
vector<int>g[N];
int read(){
	int p=1,k=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') p=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=k*10+c-'0';
		c=getchar();
	}
	return p*k;
}
void dfs1(int u,int fa){
	sz[u]=1;
	int len=g[u].size();
	for(int i=0;i<len;i++){
		int v=g[u][i];
		if(v==fa) continue;
		dfs1(v,u);
		sz[u]+=sz[v];
		if(sz[v]>sz[hc[u]]) hc[u]=v;
	}
	return;
}
void dfs2(int u,int fa,bool flag){
	int len=g[u].size();
	//cout<<hc[u]<<"\n";
	if(hc[u]){
		dfs2(hc[u],u,1);
		val[u]=max(val[u],val[hc[u]]);
		for(int i=0;i<len;i++){
			int v=g[u][i];
			if(v==hc[u]||v==p[u]) continue;
			dfs2(v,u,0);
			val[u]=max(val[u],val[v]);
		}
		if(flag==1){
			val[u]++;
			ans+=val[u]+1;
			//printf("%d ",val[u]+1);
		}
		else{
			ans+=val[u]+1;
			//printf("%d ",val[u]+1);
			int ll=g[fa].size();
			val[u]=ll+val[hc[fa]]-1;
		}
	}
	else{
		if(flag==1){
			ans+=1;
			//printf("1 ");
		}
		else{
			int ll=g[fa].size();
			//printf("%d %d\n",fa,ll);
			val[u]=ll+val[hc[fa]]-1;
		}
	}
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--){
		memset(val,0,sizeof(val));
		ans=0;
		int n=read(),m=read();
		for(int i=2;i<=n;i++){
			p[i]=read();
			g[p[i]].push_back(i);
		}
		dfs1(1,0);
		dfs2(1,0,1);
//		for(int i=1;i<=n;i++){
//			printf("val[%d]=%d\n",i,val[i]);
//		}
		printf("%d\n",ans);
		for(int i=1;i<=n;i++){
			g[i].clear();
		}
	}
	return 0;
}