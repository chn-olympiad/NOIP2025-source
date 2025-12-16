#include<bits/stdc++.h>
using namespace std;
const int N=8009;
int n,m,t,ans,now[N],d[N],f[N],ds[N],cnt[N];
vector<int> to[N];
void init(){
	for(int i=1;i<=n;i++) to[i].clear();
	memset(now,0,sizeof(now));
	memset(d,0,sizeof(d));
	memset(f,0,sizeof(f));
	memset(ds,0,sizeof(ds));
	memset(cnt,0,sizeof(cnt));
	ans=0;
}
void dfs1(int u,int fa){
	d[u]=d[fa]+1;
	ds[u]=d[u];
	cnt[u]=1;
	for(int i=0;i<to[u].size();i++){
		int v=to[u][i];
		if(v==fa) continue;
		dfs1(v,u);
		ds[u]=max(ds[u],ds[v]);
	}
	ans+=(ds[u]-d[u]+1);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=2,u,v;i<=n;i++){
			scanf("%d",&f[i]);
			to[f[i]].push_back(i);
			to[i].push_back(f[i]);
		}
		if(m==1){
			cout<<n+1<<endl;
			init();
			continue;
		}
		dfs1(1,0);
		cout<<ans<<endl;
		init();
	}
	return 0;
}
