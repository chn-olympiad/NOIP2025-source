#include<bits/stdc++.h>
using namespace std;
const int N=20;
int T,n,m,fa[N],p[N],ans,sum;
vector<int>edge[N];
int getval(int u){
	int res=0;
	res|=(1<<p[u]);
	for(int j=0;j<(int)edge[u].size();j++)
		res|=getval(edge[u][j]);
	for(int i=0;i<=n;i++)
		if(!(res&(1<<i))){
			sum+=i;
			break;
		}
	return res;
}
void dfs(int u){
	if(u==n+1){
		sum=0;
		getval(1);
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<n;i++){
		p[u]=i;
		dfs(u+1);
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++) cin>>p[i],edge[p[i]].push_back(i);
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
		for(int i=1;i<=n;i++) edge[i].clear();
	}
	return 0;
}
/*
1
5 2
1 1 2 2
*/
