#include<bits/stdc++.h>
using namespace std;

long long n,m,a,dep[8010],vis[8010],siz[8010],ans,t;

vector<long long> e[8010];

long long dfs(long long u,long long fa){
	long long mx=0;
	vis[u]=1;
	siz[u]=1;
	dep[u]=dep[fa]+1;
	for(long long v:e[u]){
		if(vis[v]) continue;
		siz[u]+=siz[v];
		mx=max(mx,dfs(v,u));
	}
	if(dep[u]>mx){
		ans+=siz[u]+1;
		return mx+siz[u]+1;
	}
	else{
		ans+=mx+1;
		return mx+1;
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(long long i=1;i<=n;i++){
			e[i].clear();
			siz[i]=0;
			vis[i]=0;
		}
		for(long long i=2;i<=n;i++){
			cin>>a;
			e[a].push_back(i);
		}
		if(m==1){
			cout<<n+1<<endl;
			continue;
		}
		dfs(1,0);
		cout<<ans<<endl;
		ans=0;
	}
	return 0;
}
