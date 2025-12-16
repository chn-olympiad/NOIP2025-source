#include<bits/stdc++.h>
using namespace std;
int d[8010],li,mx=0,s[8010],sz[8010],f[8010],t,n,m;
priority_queue<pair<int,int> > q;
vector<int> G[8010];
bool v[8010];
void dfs(int u,int dep) {
	d[u]=dep;
	for(int i=0; i<G[u].size(); i++) {
		int x=G[u][i];
		dfs(x,dep+1);
	}
	return;
}
void dfs2(int u,int szz) {
	s[u]=szz;
	if(szz>mx) {
		mx=szz;
		li=u;
	}
	for(int i=0; i<G[u].size(); i++) {
		int x=G[u][i];
		dfs(x,szz+sz[u]);
	}
	return;
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--) {
		cin>>n>>m;
		int x;
		for(int i=1; i<=n; i++){
			while(!G[i].empty()) G[i].pop_back();
		}
		sz[1]=0;
		for(int i=2; i<=n; i++) {
			sz[i]=0;
			cin>>x;
			G[x].push_back(i);
		}
		if(n==1) {
			cout<<1<<"\n";
			continue;
		}
		dfs(1,0);
		for(int i=1;i<=n;i++){
			q.push({d[i],i});
			v[i]=0;
		}
		int now,de;
		while(!q.empty()) {
			now=q.top().second;
			de=q.top().first;
			q.pop();
			if(v[now]) continue;
			v[now]=1;
			for(int i=0; i<G[now].size(); i++) {
				x=G[now][i];
				sz[now]+=sz[x];
			}
			sz[now]+=1;
		}
		dfs2(1,sz[1]);
		for(int i=1; i<=n; i++){
			q.push({d[i],i});
			v[i]=0;
		} 
		f[li]=1;
		while(!q.empty()) {
			now=q.top().second;
			de=q.top().first;
			q.pop();
			if(v[now]) continue;
			if(G[now].size()==0&&now!=li) {
				f[now]=0;
			} else {
				for(int i=0; i<G[now].size(); i++) {
					x=G[now][i];
					f[now]+=f[x];
				}
				f[now]+=sz[now];
			}
		}
		cout<<f[1]<<"\n";
	}
	return 0;
}
