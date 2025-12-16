#include<bits/stdc++.h>
using namespace std;
bitset<100>S[(int)100],T[(int)100];
vector<int>e[(int)5e5];
int Ans=0,n,m,t;
void add(int u,int v){e[u].push_back(v);}
void Dfs(int nw){for(auto to:e[nw])Dfs(to),S[nw]|=S[to];}
void solve(){
	for(int i=1;i<=n;i++)T[i]=S[i];
	Dfs(1);int ans=0;
	for(int i=1;i<=n;i++)ans+=(~S[i])._Find_first();
	Ans=max(ans,Ans);for(int i=1;i<=n;i++)S[i]=T[i];
}
void dfs(int nw){
	if(nw>n)return solve();
	for(int i=0;i<n;i++){
		S[nw][i]=1;
		dfs(nw+1);
		S[nw][i]=0;
	}
}
int main(){
	freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;e[1].clear();Ans=0;
		for(int i=2,p;i<=n;i++)cin>>p,add(p,i),e[i].clear();
		dfs(1);cout<<Ans<<'\n';
	}
}
