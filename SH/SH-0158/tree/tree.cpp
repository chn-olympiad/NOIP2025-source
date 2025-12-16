#include<bits/stdc++.h>
using namespace std;
int T,n,m,p[8005],z[8005],s[8005],d[8005];
vector<int> g[8005];
void dfs(){
	//Ê÷ÆÊDPÊÇ°É 
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>T;
	while(T--){
		for(int i=1;i<=n;i++)
			g[i].clear();
		memset(p,0,sizeof(p));
		memset(z,0,sizeof(z));
		memset(s,0,sizeof(s));
		memset(d,0,sizeof(d));
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			g[p[i]].push_back(i);
		}
		dfs(1);
	}
	return 0;
}
