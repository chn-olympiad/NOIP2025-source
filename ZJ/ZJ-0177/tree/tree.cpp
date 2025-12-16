#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll p=998244353;
//const int N=5005;
const int N=360+5;
int _T;
int n,m;
int x;
vector<int> g[N];
int f[N][N];
void dfs(int u, int fa){
	f[u][0]=1;
	for(auto v:g[u]) if(v!=fa){
		dfs(v,u);
		for(int j=0;j<=n+1;j++){
			for(int k=0;k<=n+1;k++){
				
			}
		}
	}
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) g[i].clear();
	for(int i=2;i<=n;i++) cin>>x,g[i].push_back(x),g[x].push_back(i);
	
	if(m==2){
		cout<<n+1<<'\n'; return;
	}
	
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>_T;
	while(_T--) solve();
	return 0;
}
