#include<iostream>
#include<cstdio>
#include<vector>
#include<cstring>
#include<set>
using namespace std;
typedef long long ll;

const int N=8e3+10;
int T,n,m;
int w[N];
vector<int> e[N];
int res,ans;

void init(){
	for(int i=1;i<=n;i++) e[i].clear();
}

namespace BF{
	set<int> dfs(int u,int f){
		set<int> s;
		s.insert(w[u]);
		
		for(int v:e[u]){
			if(v==f) continue;
			set<int> temp = dfs(v,u);
			for(int x:temp) s.insert(x);
		}
		
		int mex=0;
		for(int x:s){
			if(mex==x) mex++;
			else break;
		}
		res += mex;
		return s;
	}
	
	void dfs2(int loc){
		if(loc>n){
			res=0;
			dfs(1,0);
			ans = max(ans, res);
			return;
		}
		
		for(int i=0;i<=n;i++){
			w[loc] = i;
			dfs2(loc+1);
		}
	}
	
	void main(){
		dfs2(1);
	}
}

namespace TREE{
	int fa[N],d[N],sz[N];
	
	void dfs(int u,int f,int depth){
		fa[u] = f;
		d[u] = depth;
		sz[u] = 1;
		
		for(int v:e[u]){
			if(v==f) continue;
			dfs(v, u, depth+1);
			sz[u] += sz[v];
		}
	}
	
	void main(){
		dfs(1,0,0);
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>T;
	while(T--){
		cin>>n>>m;
		init();
		for(int i=2,f;i<=n;i++){
			cin>>f;
			e[i].push_back(f);
			e[f].push_back(i);
		}
		ans=0;
		if(n<=7) BF::main();
		else BF::main();
		cout<<ans<<'\n';
	}
	
	return 0;
}
