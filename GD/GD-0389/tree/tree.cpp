#include<bits/stdc++.h>
#define pb push_back
using namespace std;
const int N=5005;
int T,n,m,fa[N],cnt[N],id[N],val[N],sum,ans;
vector<int> d[N];
bool vis[N];
map<int,bool> mp[N];
void calc(int x,int pre){
	mp[id[x]][val[x]]=1;
	for(int i=0,v;i<d[x].size();i++){
		v=d[x][i];
		calc(v,x);
		if(mp[id[x]].size()<mp[id[v]].size()) swap(id[x],id[v]);
		for(auto i:mp[id[v]]){
			if(mp[id[v]][i.first]==0) continue;
			mp[id[x]][i.first]=1;
		}
	}
	for(int i=0;i<n;i++){
		if(mp[id[x]][i]==0){
			sum+=i;
			break;
		}
	}
}
void dfs(int x){
	if(x>n){
		sum=0;
//		for(int i=1;i<=n;i++) printf("%d ",val[i]);
//		printf("\n");
		for(int i=1;i<=n;i++) id[i]=i,mp[i].clear();
		calc(1,0);	
		ans=max(ans,sum);
		return;
	}
	if(vis[x]) dfs(x+1);
	else{
		for(int i=0;i<n;i++){
			val[x]=i;
			dfs(x+1);
		}		
	}
}
void solve(){
	scanf("%d%d",&n,&m),ans=0;
	for(int i=1;i<=n;i++) d[i].clear(),cnt[i]=0,val[i]=0,vis[i]=0;
	for(int i=2;i<=n;i++){
		scanf("%d",&fa[i]);
		d[fa[i]].pb(i);
	}
	for(int i=2;i<=n;i++) if(d[i].empty()) val[i]=cnt[fa[i]]++,vis[i]=1;
	dfs(1);
	printf("%d\n",ans);
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	scanf("%d",&T);
	while(T--) solve();
	return 0;
}
/*
5
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3


*/
