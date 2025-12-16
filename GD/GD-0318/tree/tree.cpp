#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=8010;
vector<int> f[N],g[N];
int dep[N],in[N],fa[N],mx[N],siz[N],cnt[N];
void fnd(int u,int x){
	if(!u) return;
	f[x].push_back(u);
	fnd(fa[u],x);
}
void dfs(int u){
	for(int v:g[u]){
		dep[v]=dep[u]+1;
		dfs(v);
		siz[u]+=siz[v];
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int T;cin>>T;while(T--){
		int n,m;cin>>n>>m;
		set<int> s[n+2];
		for(int i=1;i<=n;i++){
			siz[i]=1;
			fnd(i,i);
			s[i].clear();
			g[i].clear();
			f[i].clear();
		}
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			in[fa[i]]++;
			g[fa[i]].push_back(i);
		}
		dfs(1);
		for(int i=1;i<=n;i++) fnd(i,i);
		for(int i=1;i<=n;i++) for(int j=0;j<=siz[i]+1;j++) s[i].insert(j);
		priority_queue<pair<int,int>> q;
		for(int i=1;i<=n;i++) if(in[i]==0) q.push({dep[i],i});
		while(!q.empty()){
			auto o=q.top();q.pop();
			int u=o.second;
			for(int i=0;i<=siz[u]+1;i++) cnt[i]=0;
			for(int v:f[u]){
				int x=*s[v].begin();
				cnt[x]++;
			}
			int z=max_element(cnt,cnt+siz[u]+2)-cnt;
			for(int v:f[u]) s[v].erase(z);
			if((--in[fa[u]])==0) q.push({dep[fa[u]],fa[u]});
		}
		int ans=0;
		for(int i=1;i<=n;i++) ans+=*s[i].begin();
		cout<<ans<<"\n"; 
	}
	return 0;
}

