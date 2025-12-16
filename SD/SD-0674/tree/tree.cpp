#include<bits/stdc++.h>
using namespace std;
const int N=8008;
int T,n,m,siz[N],ans,t[N];
int rs,a[N];
bool vis[10];
vector<int>e[N];
void dfs(int u){
	t[u]=1;
	for(int v:e[u]){
		dfs(v);
		t[u]=max(t[u],t[v]+1);
	}
	ans+=t[u];
}
void calc(int u){
	vis[a[u]]=1;
	for(int v:e[u]){
		calc(v);
	}
}
void df5(int u){
	if(u==n+1){
		rs=0;
		for(int i=1;i<=n;i++){
			memset(vis,0,sizeof vis);
			calc(i);
			for(int j=0;j<n;j++){
				if(!vis[j]){rs+=j;break;}
			}
		}
		ans=max(ans,rs);
		return;
	}
	for(int i=0;i<n;i++){
		a[u]=i;
		df5(u+1);
	}
}
void brute(){
	ans=0;
	df5(1);
	cout<<ans<<'\n';
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)e[i].clear();
		for(int i=2,x;i<=n;i++){
			cin>>x;
			e[x].push_back(i);
		}
		if(n<=7)brute();
		else{
			ans=0;
			dfs(1);
			cout<<ans<<'\n';
		}
	}
	return 0;
}

