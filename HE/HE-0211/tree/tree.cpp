#include<bits/stdc++.h>
using namespace std;
const int N=8100;
int n,T,m,fa[N],deep[N],a[N],si[N];
vector<int> G[N];
void dfs(int root){
	for(auto i:G[root]){
		deep[i]=deep[root]+1;
		dfs(i);
		si[root]+=si[i];
	}
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)G[i].clear(),deep[i]=0,a[i]=0,si[i]=1;
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		G[fa[i]].push_back(i);
	}
	dfs(1);
	m=0;int sum=0;
	for(int i=1;i<=n;i++)m=max(m,deep[i]);
	for(int i=1;i<=n;i++)
		if(deep[i]==m-1){
			a[i]=G[i].size()+1;
			sum++;
			if(a[i]==1)sum--;
		}
	for(int i=m-2;i>=0;i--){
		for(int j=1;j<=n;j++){
			if(deep[j]==i){
				for(auto k:G[j]){
					a[j]=max(a[j],si[k]+1);
				}
			}
		}
	}
	for(int i=1;i<=n;i++)sum+=a[i];
	cout<<sum<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>T;
	while(T--){
		solve();
	}
	return 0;
}
/*
2
5 2 
1 1 2  2
7 2 
1 1 2 2 2 3
*/
