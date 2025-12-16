#include<iostream>
#include<algorithm>
#include<cstdio>
#include<vector>
#define int long long
#define N 8005
using namespace std;
int T,n,m,fa[N];
vector<int> e[N];
int a[N],w[N];
int ans,res;
void dfs(int u,int fa){
	for(auto v:e[u]){
		if(v==fa)
			continue;
		dfs(v,u);
		w[u]|=w[v];
	}
	for(int i=1;i<=n;i++){
		if((w[u]&(1LL<<(i-1LL)))==0){
			res+=i-1;
			break;
		}
	}
}
void numdfs(int k){
	if(k>n){
		for(int i=1;i<=n;i++)
			w[i]=a[i];
		res=0;
		dfs(1,0);
		ans=max(ans,res);
		return;
	}
	for(int i=1;i<=n;i++)
		a[k]=(1LL<<(i-1LL)),numdfs(k+1);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			e[i].clear();
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			e[i].push_back(fa[i]);
			e[fa[i]].push_back(i);
		}
		if(n<=7){
			numdfs(1);
			cout<<ans<<'\n';
			continue;
		}
	}
	return 0;
}
