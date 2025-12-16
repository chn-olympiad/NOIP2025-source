#include<bits/stdc++.h>
using namespace std;
const int N=1e4;
int fa[N],dp[N];
vector<int>g;
int dfs(int p){
	int num=1;
	for(auto i:g[p]){
		num+=dfs(p);
	}
	return num;
}
bool v[N];//表示是否为父亲节点 
int vis[N];//表示子节点个数 
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t,n,m;
	cin>>t;
	while(t--){
		cin>>n;
		for(int i=2,fa;i<=n;++i){
			cin>>fa;
			v[fa]=1;
			g[fa].push_back(i);
			vis[fa]++;
		}
		dfs(1,0);
		printf("%d\n",n);
	}	
}
