#include<bits/stdc++.h>
using namespace std;
int read(){
	int x=0,f=1;
	char c=getchar();
	while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}
	while(isdigit(c))x=x*10+(c-'0'),c=getchar();
	return x*f;
}
#define N 8010
int n,m;
int T;
vector<int>e[N];
int p[N],son[N],size[N];
int lb[N];
void dfs(int u){
	size[u]=1;
	for(int i=0;i<e[u].size();i++){
		int v=e[u][i];
		dfs(v);
		size[u]+=size[v];
		if(size[v]>size[son[u]])son[u]=v;
	}
	if(son[u]){
		lb[son[u]]=size[son[u]];
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		memset(lb,0,sizeof(lb));
		memset(size,0,sizeof(size));
		memset(son,0,sizeof(son));
		n=read(),m=read();
		for(int i=1;i<=n;i++)e[i].clear();
		for(int i=2;i<=n;i++){
			p[i]=read();
			e[p[i]].push_back(i);
		}
		dfs(1);
		int ans=size[1];
//		for(int i=2;i<=n;i++)cout<<lb[i]<<" ";
		for(int i=2;i<=n;i++)ans+=lb[i];
		cout<<ans<<endl;
	}
	return 0;
}

