#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8e3+5;
int t,n,m,sum[N];
vector<int>e[N];
int ans;
int dfs(int u,int f){
//	cout<<u<<' '<<e[u].size()<<'\n';
	if(e[u].size()==1&&u!=1){
//		cout<<u<<' '<<cnt<<'\n'; 
		if(!sum[f]){
			ans++;
		}
		sum[f]++;
		return sum[f]-1;
	}
//	cout<<u<<'\n';
	int maxn=0;
	for(auto i:e[u]){
		if(i==f)continue;
//		cout<<i<<' '<<u<<'\n';
		maxn=max(maxn,dfs(i,u));
	}
//	cerr<<u<<' '<<maxn<<'\n';
	ans+=maxn+2;
	return maxn+1; 
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			e[i].clear();
			sum[i]=0;
		}
		for(int i=2,u;i<=n;i++){
			cin>>u;
			e[i].push_back(u);
			e[u].push_back(i);
		}
		ans=0;
		int w=dfs(1,0);
		cout<<ans<<'\n';
	}
}
