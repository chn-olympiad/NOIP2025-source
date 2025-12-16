#include<bits/stdc++.h>
using namespace std;
int T,n,m,p,a[10],ans,cnt[10][10],res;
vector<int> edge[10];
inline void Dfs(int u){
	cnt[u][a[u]]++;
	for(auto &i:edge[u]){
		Dfs(i);
		for(int j=0;j<n;j++)
			cnt[u][j]+=cnt[i][j];
	}
	int now=0;
	for(int i=0;i<=n;i++)
		if(!cnt[u][i]){
			res+=i;
			break;
		}
}
inline void dfs(int u){
	if(u>n){
		memset(cnt,0,sizeof(cnt));
		res=0,Dfs(1);
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<n;i++){
		a[u]=i;
		dfs(u+1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			edge[i].clear();
		for(int i=2;i<=n;i++){
			cin>>p;
			edge[p].push_back(i);
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
