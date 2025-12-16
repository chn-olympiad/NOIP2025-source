#include <bits/stdc++.h>
using namespace std;
vector<int> tree[8005],cnt[805];
int dep[8005];
vector<bool> vis;
int tmp;
void dfs(int u,int f){
	dep[u]=dep[f]+1;
	cnt[dep[u]].push_back(u);
	int f1=0;
	for(int v:tree[u]){
		if(v==f) continue;
		dfs(v,u);
		f1=1;
	}
	if(!f1){
		tmp++;
		vis[u]=false;
	}
}
int main(){
	int T;
	cin>>T;
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);d
	int n,m;
	while(T--){
		int p[8005],num[8005],sum[8005];
		tmp=0;
		memset(sum,0,sizeof(sum));
		memset(dep,0,sizeof(dep));
		for(int i=1;i<=n;i++)
			tree[i].clear();
		for(int i=1;i<=m;i++)
			cnt[i].clear();
		p[1]=0;
		cin>>n>>m;
		vis.resize(n+1,true);
		for(int i=2;i<=n;i++){
			cin>>p[i];
			tree[p[i]].push_back(i);
			tree[i].push_back(p[i]);
		}	
		dfs(1,0);
		for(int i=m+1;i>=2;i--){
			int fa=p[cnt[i][0]];
			for(int j=1;j<cnt[i].size();j++){
				if(fa==p[cnt[i][j]]){
					sum[p[fa]]++;
					tmp--;
				}
				else fa=p[cnt[i][j]];			
			}
		}
		int ans=tmp;
		for(int i=1;i<=n;i++){
			if(!vis[i]) ans+=sum[i]+1;
		}
		cout<<ans<<'\n';
	}
	return 0;
}