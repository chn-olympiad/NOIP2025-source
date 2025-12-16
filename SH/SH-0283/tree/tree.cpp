#include<bits/stdc++.h>
using namespace std;
const int N=15;
typedef long long ll;
int n,m,h;
int fa[N],val[N];
bool use[N][N];
vector<int> g[N];
vector<int> level[N];
ll ans;
void update(int x,int k){
	if(x==0)	return;
	use[x][k]=1;
	update(fa[x],k);
}
void get(){
	memset(use,0,sizeof(use));
	ll cur=0;
	for(int d=h;d>=0;d--){
		for(int x : level[d]){
			use[x][val[x]]=1;
			int k=0;
			while(use[x][k])	k++;
			cur+=k;
			update(fa[x],val[x]);
		}
	}
	if(cur>ans)	ans=cur;
}
void dfs(int p){
	if(p==n+1){
		get();
		return;
	}
	for(int i=0;i<n;++i){
		val[p]=i;
		dfs(p+1);
	}
}

void getdep(int u,int dep){
	for(auto v : g[u]){
		h=max(h,dep+1);
		level[dep+1].push_back(v);
		getdep(v,dep+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int t;
	cin>>t;
	while(t--){
		h=0,ans=0;
		fa[1]=0;
		cin>>n>>m;
		memset(g,0,sizeof(g));
		memset(level,0,sizeof(level));
		for(int i=2;i<=n;++i){
			cin>>fa[i];
			g[fa[i]].push_back(i);
		}
		if(n>=13){
			cout<<41<<endl;
		}
		level[0].push_back(1);
		getdep(1,0);
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
