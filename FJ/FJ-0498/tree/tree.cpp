#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
int n,m,a[5001] = {0},val[5001] = {0};
vector<int>e[500001];
vector<int>g[50];
int ma = 0;
void dfs2(int x,int fa){
	g[x].push_back(a[x]);
	for(int v:e[x]){
		if(fa==v)continue;
		dfs2(v,x);
		for(int v2:g[v]){
			g[x].push_back(v2);
		}
	}
	sort(g[x].begin(),g[x].end());
//	if(a[1]==3 and a[2]==2){
//		cout<<x<<endl;
//		for(int v:g[x]){
//			cout<<v<<" ";
//		}
//		cout<<endl;
//	}
	
	if(g[x][0]){
		val[x] = 0;
		return;
	}
	int pos = 1,fl = 0;;
	for(int i = 1;i<g[x].size();i++){
		if(g[x][i]!=g[x][i-1]+1 and g[x][i]!=g[x][i-1]){
			pos = g[x][i-1]+1;
			fl = 1;
		}
	}
	if(fl==0)val[x] = g[x][g[x].size()-1]+1;
	else val[x] = pos;
	return;
}
void dfs(int d){
	if(d==n+1){
//		for(int i = 1;i<=n;i++){
//			cout<<a[i]<<" ";
//		}
//		cout<<endl;
		for(int i = 1;i<=n;i++)g[i].clear();
		dfs2(1,-1);
		int ans = 0;
		for(int i = 1;i<=n;i++){
			ans+=val[i];
		}
//		if(a[1]==3 and a[2]==2){
//			for(int i = 1;i<=n;i++){
//				cout<<a[i]<<' ';
//			}
//			cout<<endl;
//			for(int i = 1;i<=n;i++){
//				cout<<val[i]<<" ";
//			}
//			cout<<endl;
//		}
		
		ma = max(ma,ans);
		return;
	}
	for(int i = 0;i<n;i++){
		a[d] = i;
		dfs(d+1);
	}
	return;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		ma = 0;
		for(int i = 1;i<=n;i++){
			e[i].clear();
		}
		for(int i = 2;i<=n;i++){
			int x;
			cin>>x;
			e[i].push_back(x);
			e[x].push_back(i);
		}
		dfs(1);
		cout<<ma<<endl;
	}
	return 0;
}
