#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
long long t,n,m,p[N],siz[N];
vector<long long>edge[N];
void dfs(long long x,long long fa){
	siz[x]=1;
	for(int i=0;i<edge[x].size();i++){
		if(edge[x][i]==fa) continue;
		dfs(edge[x][i],x);
		siz[x]+=siz[edge[x][i]];
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		memset(siz,0,sizeof(siz));
		for(int i=1;i<=n;i++) edge[i].clear();
		for(int i=2;i<=n;i++){
			scanf("%lld",&p[i]);
			edge[p[i]].push_back(i);
		}
		dfs(1,0);
		long long ans=0;
		for(int i=0;i<edge[1].size();i++){
			ans=max(ans,siz[edge[1][i]]+1);
		}
		for(int i=2;i<=n;i++){
			if(siz[i]!=1) ans+=siz[i];
		}
		ans+=edge[1].size();
		printf("%lld\n",ans);
	}
	return 0;
}
