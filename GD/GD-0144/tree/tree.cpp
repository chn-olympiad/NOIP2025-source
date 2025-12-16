#include <bits/stdc++.h>
using namespace std;
const int N=367;
vector<int> e[N];
bitset<N> b[N];
int n,m,siz[N],num[N],res,ans;

void addEdge(int u,int v){
	e[u].push_back(v);
}

void dfs(int x,int pa){
	siz[x]=1;
	for(int v:e[x]){
		if(v==pa) continue;
		dfs(v,x);
		siz[x]+=siz[v];
	}
}

void calc(int x,int pa){
	b[x].set();
	b[x][num[x]]=0;
	for(int v:e[x]){
		if(v==pa) continue;
		calc(v,x);
		b[x]&=b[v];
	}
	res+=b[x]._Find_first();
}

void dfs_ans(int s){
	if(s>n){
		res=0;
		calc(1,0);
		ans=max(ans,res);
		return ;
	}
	for(int i=0;i<=n;++i){
		num[s]=i;
		dfs_ans(s+1);
	}
}

void solve(){
	cin>>n>>m;
	ans=0;
	for(int i=1;i<=n;++i) e[i].clear();
	for(int i=2;i<=n;++i) {
		int p; cin>>p;
		addEdge(p,i);
		addEdge(i,p);
	} 
	dfs(1,0);
	dfs_ans(1);
	cout<<ans<<'\n';
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	ios::sync_with_stdio(0); cin.tie(0);
	int T; cin>>T;
	while(T--) solve(); 
	return 0;
}
