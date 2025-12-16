#include<bits/stdc++.h>
using namespace std;
int T;
int n,m;
const int N=8001;
vector<int>e[N];
int f[N],ans;
void dfs(int x){
	f[x]=0;
	for(int i=0;i<e[x].size();i++){
		dfs(e[x][i]);
		f[x]=max(f[x],f[e[x][i]]+1);
	}
	ans+=f[x]+1; 
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			e[i].clear();
		}
		for(int i=2;i<=n;i++){
			int tx;
			cin>>tx;
			e[tx].push_back(i);
		}
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}

