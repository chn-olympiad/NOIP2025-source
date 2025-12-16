#include<bits/stdc++.h>
const int N=8005;
using namespace std;
int t,n,m,p,a[N],ans;
vector<int>G[N];
void dfs(int u){
	int num=0;a[u]=0;
	for(auto v:G[u]){
		if(G[v].size()==0)a[u]++;
		else dfs(v),num=max(num,a[v]);
	}
	if(num==0)ans++,a[u]--;
	a[u]+=num+1;ans+=a[u]+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)G[i].clear();
		for(int i=2;i<=n;i++){
			cin>>p;
			G[p].push_back(i);
		}
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
