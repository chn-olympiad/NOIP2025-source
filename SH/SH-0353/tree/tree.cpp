#include<bits/stdc++.h>
using namespace std;
#define int long long
int T,n,m;
int p[8010];
int f[1010][1010][2];
vector<int>g[8010];
int siz[8010];
void dfs(int x){
	siz[x]=1;
	if(g[x].size()==0){
		f[x][0][0]=0;
		f[x][1][1]=1;
		return;
	}
	for(int y:g[x]){
		dfs(y);
		siz[x]+=siz[y];
	}
	for(int i=0;i<siz[x];i++){
		
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			g[p[i]].push_back(i);
		}
		if(m==2){
			cout<<n+1<<'\n';
			continue;
		}
	}
}
