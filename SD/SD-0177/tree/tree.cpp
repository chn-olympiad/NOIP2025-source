#include<bits/stdc++.h>
#define int long long
#define bug cout<<"songge888"<<'\n';
using namespace std;
int t;
int n,m;
vector<int> g[8080];
int val[10];
int ans=0;
int anss; 
int vis[11];
int f[11];
void dfs3(int u,int fa){
	vis[val[u]]=1;
	for(int v:g[u]){
		if(v==fa){
			continue; 
		}
		dfs3(v,u);
	}
}
void dfs(int now,int c){
	val[now]=c;
	if(now==n){
		//val «»®÷µ
		ans=0;
//		bug
		for(int i=0;i<=n;i++){
			vis[i]=0;
//			cout<<val[i]<<' ';
		}
//		cout<<'\n';
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++){
				vis[j]=0;
			}
			dfs3(i,f[i]);
			for(int j=0;j<n;j++){
				if(!vis[j]){
					ans+=j;
					break;
				}
			}
		}
//		if(ans>anss){
//			cout<<ans<<'\n';
//			for(int i=1;i<=n;i++){
//				cout<<val[i]<<' ';
//			}
//		}
		anss=max(ans,anss);
		return ;
	}
	for(int i=0;i<n;i++){
		dfs(now+1,i);
	}
	
} 
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m; 
		anss=0;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			f[i]=x;
			g[x].push_back(i);
			g[i].push_back(x);
		}
		
		for(int i=0;i<n;i++){
			dfs(1,i);
		} cout<<anss<<'\n';
	}
	
	return 0;
}

