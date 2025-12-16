#include <bits/stdc++.h>
using namespace std;
const int N=8010;
vector<vector<int>> tr(N);
int n,m;
int dp[N];
int num[N];
int sz[N];
int p[N];

void dfs(int u){
	dp[u]=num[u];
	for(int v:tr[u]){
		dfs(v);
		dp[u]=max(dp[u],num[v]+1);
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		memset(dp,0,sizeof(dp));
		memset(sz,0,sizeof(sz));
		memset(num,0,sizeof(num));
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int v;
			cin>>v;
			tr[v].push_back(i);
			num[v]++;
		}
		
		dfs(1);
		
		map<int,int> mp;
		for(int i=1;i<=n;i++){
			if(num[i]==0) continue ;
			for(int v:tr[i]){
				if(num[v]==0) mp[i]++;
			}
		}
		
		int tot=0;
		for(auto i:mp){
			if(i.second>=2){
				tot+=i.second-1;
			}
		}
		
		int res=0;
		for(int i=1;i<=n;i++){
			res+=dp[i]+1;
		}
		cout<<res-tot<<endl;
		for(int i=1;i<=n;i++) tr[i].clear();
	}
	return 0;
} 

