#include<bits/stdc++.h>

using namespace std;

const int N=8005;

struct poin {
	int a;
} p[N];

int _;
int n,m;
vector<int> g[N];
int f[N];

bool cmp(int a,int b){
	return g[b].size()>g[a].size();
}

void dfs(int u,int fo) {
	if(g[u].size()) {
		priority_queue<pair<int,int> > q;
		for(auto v : g[u]) {
			q.push({g[v].size(),v});
		}
		while(q.size()){
			int v=q.top().second;
			q.pop();
			dfs(v,p[u].a);
			p[u].a=max(p[u].a,p[v].a+1);
		}
	} else {
		p[u].a=fo;
	}
}

int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);	
	cin>>_;
	while(_--) {
		memset(p,0,sizeof p);
		memset(g,0,sizeof g);
		cin>>n>>m;
		for(int i=2; i<=n; i++) {
			int x;
			cin>>x;
			f[i]=x;
			g[x].push_back(i);
		}
		dfs(1,0);
		int ans=0;
		for(int i=1; i<=n; i++) {
//			cout<<p[i].a<<' ';
			if(g[i].size()) {
				ans+=p[i].a+1;
			} else {
				if(p[i].a)continue;
				else
					ans+=1;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
