#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef pair<int,int> PII;
const int N=8005,M=805;

int n,m;
int f[N],hi[N],dep[N];
LL ans;
vector<int> e[N];
priority_queue<PII,vector<PII> , greater<PII> > q;

void yu(int u){
	for(int v:e[u]){
		dep[v]=dep[u]+1;
		yu(v);
		hi[u]=max(hi[u],hi[v]+1);
	}
}

void dfs(int u){
	f[u]=0;
	for(int v:e[u]){
		dfs(v);
		f[u]=max(f[u],f[v]+1);
	}
	ans+=f[u];
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	int ttt,u,v;
	cin>>ttt;
	while(ttt--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=2;i<=n;i++){
			cin>>f[i];
			e[f[i]].push_back(i);
		}
		yu(1);
		for(int i=1;i<=n;i++){
			for(int v:e[i]) q.push({hi[v],v});
			e[i].clear();
			while(q.size()){
				e[i].push_back(q.top().second);
				q.pop();
			}
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
} 
