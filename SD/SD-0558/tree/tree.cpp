#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+6;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0' || c>'9'){
		if(c=='-')
			f=-1;
		c=getchar();
	}
	while(c>='0' && c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
int T,depth[N],dist[N],ans,tot,siz[N];
vector<int> edges[N];
inline void dfs(int x,int father){
	siz[x]=1;
	for(auto y:edges[x]){
		dfs(y,x);
		siz[x]+=siz[y];	
	} 
	ans+=(edges[x].size()==0?siz[x]:siz[x]-1);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		int n=read(),m=read();
		for(int i=1;i<=n;i++)
			edges[i].clear();
		for(int i=2;i<=n;i++){
			int father=read();
			edges[father].push_back(i);
		}
		memset(siz,0,sizeof(siz));
		ans=0;
		dfs(1,0);
		printf("%lld\n",ans);
	}
	return 0;
}

