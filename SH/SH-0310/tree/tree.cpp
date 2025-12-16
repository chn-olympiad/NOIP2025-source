#include <bits/stdc++.h>
using namespace std;
#define int long long
int t;
int f[10000];
int dep[10000];
int fsum[10000];
int sp[10000]; 
bool vis[10000];
vector<int>g[10000];
int anc(int u){
	if(u==1)return 1;
	if(g[f[u]].size()>1)return f[u];
	else anc(f[u]);
}
bool compare(int u,int v){
	if(u==1||v==1||fsum[f[u]]<fsum[f[v]])return 0;
	if(fsum[f[u]]==fsum[f[v]]){
		compare(f[u],f[v]);
	}
	else if(fsum[f[u]]>fsum[f[v]])return 1;
}
void find(int u,int dp){
	//cout<<u<<'-'<<anc(u)<<'*'<<'\n';
	sp[u]=max(dp,dep[u]-dep[anc(u)]);
	vis[u]=1;
	if(!vis[f[u]]){
		vis[f[u]]=1;
		find(f[u],dp-1);
	}
	for(int i=0;i<g[u].size();i++){//寻找子节点，计算贡献 
		if(!vis[g[u][i]]){
			vis[g[u][i]]=1;
			//cout<<"now:"<<u<<"   dep:"<<dp+1<<"   son:"<<g[u][i]<<'\n'; 
			find(g[u][i],dp);
		}
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	cin>>t;
	for(int i=0;i<t;i++){
		int ans=0;
		int n,m;
		cin>>n>>m;
		f[1]=1;
		dep[1]=1;
		for(int j=2;j<=n;j++){
			cin>>f[j];
			dep[j]=dep[f[j]]+1;
			g[f[j]].push_back(j);
		}
		for(int j=n;j>=1;j--){
			//cout<<"now:"<<j<<"father:"<<f[j]<<'\n';
			if(j!=1)
			fsum[f[j]]+=fsum[j]+1;
		}
		/*
		for(int j=1;j<=n;j++){
			cout<<fsum[j]<<' ';
		}
		cout<<'\n';*/
		int mx=0,p=0;
		for(int j=1;j<=n;j++){
			if(dep[j]>mx){
				mx=dep[j];
				p=j;
			}
			if(dep[j]==mx){
				if(compare(j,p))
					p=j;
			} 
		}
		find(p,mx);
		/*
		for(int j=1;j<=n;j++){
			ans+=dep[j];
			if(vis[dep[j]]==1)
				ans-=1;
			vis[dep[j]]=1;
		}
		/*
		for(int j=1;j<=n;j++){
			cout<<sp[j]<<' ';
		}
		cout<<'\n';
		*/
		for(int j=1;j<=n;j++){
			ans+=sp[j];
		}
		cout<<ans<<'\n';
		for(int j=0;j<=n+1;j++){
			dep[j]=0;
			sp[j]=0;
			vis[j]=0;
			fsum[j]=0;
			f[j]=0;
			g[j].clear();
		}
		//if(m==1)cout<<n+1<<'\n';
		//if(m==n-1)cout<<(1+n)*n/2<<'\n';
	} 
		

}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
