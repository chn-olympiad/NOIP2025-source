#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,t,m;

vector<int> e[8005];
int node[8005];
int maxn[8005];
int ans;
int dep[8005];
void dfs(int now,int fa){
	if(e[now].size()==1){
		node[now]=maxn[now];
		maxn[fa]=maxn[now]+1;
		return ;
	}
	for(int v:e[now]){
		if(v!=fa){
			maxn[v]=maxn[now];
			dfs(v,now);
			maxn[fa]=maxn[now];
			node[now]=max(maxn[now],node[now]);
		}
	}
	return ;
}
int maxdep=0;
void depth(int now,int fa){
	dep[now]=dep[fa]+1;
	maxdep=max(maxdep,dep[now]);
	for(int v:e[now]){
		if(v!=fa){
			depth(v,now);
		}
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		memset(node,0,sizeof(node));
		memset(maxn,0,sizeof(maxn));
		memset(dep,0,sizeof(dep));
		for(int i=1;i<=n;i++){
			e[i].clear();
		} 
		for(int i=2;i<=n;i++){
			int a;
			cin>>a;
			e[i].push_back(a);
			e[a].push_back(i);
		}
		if(m==1){
			cout<<n+1<<"\n";
			continue;
		}
		dep[0]=-1;
		depth(1,0);
		if(maxdep==n-1){
			cout<<((n+1)*n)/2<<"\n";
			continue;
		}
		dfs(1,0);
		long long ans=0;
		for(int i=1;i<=n;i++){
			if(e[i].size()==1){
				if(node[i]==0){
					ans+=1;
				}
			}
			else{
				ans+=node[i]+1;
			}
		}
		
		cout<<ans<<"\n";
	}
	
	return 0;
}
/*

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3


*/
