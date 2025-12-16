#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=1e3+10;
const int INF=1e18;
int t[N][N];
int n,m;
int vl[N];
int ans;
vector<int> g[N];
int fa[N];
void dfs(int u,int s){
	t[s][vl[u]]++;
	for(int i=0;i<g[u].size();i++){
		int v=g[u][i];
		dfs(v,s);
	}
}
void so(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			t[i][j]=0;
		}
		vl[i]=0;
		g[i].clear();
	}
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		g[fa[i]].push_back(i);
	}
	srand(1032);
	for(int i=1;i<=100000;i++){
		for(int i=1;i<=n;i++){
			vl[i]=rand()%n;
		}
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++){
				t[i][j]=0;
			}
		}
		for(int i=1;i<=n;i++){
			dfs(i,i);
		}
		int sm=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++){
				if(!t[i][j]){
					sm+=j;break;
				}
			}
		}
		ans=max(ans,sm);
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int t;
	cin>>t;
	for(int i=1;i<=t;i++){
		so();
	}
	
	return 0;
}


