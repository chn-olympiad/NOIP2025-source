#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=8e3+7;

int n,m,t,ans,vis[N];
bool p[N][N];
vector<int> e[N];
void dfs(int x,int fa){
	for(auto v:e[x]){
		dfs(v,x);
		vis[x]=max(vis[x],vis[v]+1); 
	}
	vis[x]=max(vis[x],vis[fa]);
	return;
}
void dfs2(int x,int fa){
	p[fa][vis[x]]=1;
	for(auto v:e[x]){
		dfs2(v,x);
		for(int i=0; i<=n; i++) if(p[v][i]) p[x][i]=1; 
	}
	return;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> t;
	while(t--){
		ans=0;
		cin >> n >> m;
		vector<int> a[n+1];
		for(int i=0; i<=n; i++){
			for(int j=0; j<=n; j++) p[i][j]=0;
			vis[i]=0;
		}
		for(int i=2; i<=n; i++){
			int x;
			cin >> x;
			a[x].push_back(i);
		}
		for(int i=1; i<=n; i++){
			e[i]=a[i];
		} 
		dfs(1,0);
		dfs2(1,0); 
		for(int i=1; i<=n; i++){
			for(int j=0; j<=n; j++){
				if(!p[i][j]){
					if(vis[i]==j) ans+=j+1;
					else ans+=j;
					break;
				}
			} 
		}
		cout << ans <<"\n";
	} 
}
