#include<algorithm>
#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<vector>
#include<queue>
#include<cmath>
#define ll long long
using namespace std;
const int N=8e3+5,mod=998244353;
int T;
int n,m;
vector<int>vt[N];
int id[N],num[15][15];
ll ans;
ll solve(int u){
	memset(num[u],0,sizeof(num[u]));
	num[u][id[u]]=1;
	ll res=0;
	for(auto v:vt[u]){
		res+=solve(v);
		for(int i=0;i<=n;i++) num[u][i]|=num[v][i];
	}
	int y=0;
	while(num[u][y]) y++;
	return res+y;
}
void dfs(int x){
	if(x==n+1){
		ans=max(ans,solve(1));
		return;
	}
	for(int i=0;i<n;i++){
		id[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int fa;
			cin>>fa;
			vt[fa].push_back(i);
		}
		ans=0;
		dfs(1);
		cout<<ans<<endl;
		for(int i=1;i<=n;i++) vt[i].clear(),id[i]=0;
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
