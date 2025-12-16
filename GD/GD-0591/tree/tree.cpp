#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8000;
vector<int>g[N],siz(N),val(N),tag(N);

void dfs1(int x) {
	siz[x]=1;
	for(int i=0;i<g[x].size();i++) {
		int v=g[x][i];
		dfs1(v);
		siz[x]+=siz[v];
	}
}

void dfs2(int x,int fa) {
	if(g[x].empty()) val[fa]++;
	for(int i=0;i<g[x].size();i++) {
		int v=g[x][i];
		if(g[v].empty()&&val[x]==0) val[v]=1;
		dfs2(v,x);
		val[x]=max(val[x],val[v]+1);
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t; cin>>t;
	while(t--) {
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++) g[i].clear();
		siz.clear();
		for(int i=2;i<=n;i++) {
			int fa; cin>>fa;
			g[fa].push_back(i);
		}
		
		dfs1(1);
		for(int i=1;i<=n;i++) {
			sort(g[i].begin(),g[i].end(),[](int a,int b){
				return siz[a]>siz[b];
			});
		}
		int ans=0;
		dfs2(1,0);
		for(int i=1;i<=n;i++) ans+=val[i]; //cout<<val[i]<<' ',
		cout<<ans<<endl;
	}
	
	return 0;
} 
