#include<bits/stdc++.h>
using namespace std;
const int N=360;
int T; 
int n,m;
int sz[N+5];
int f[N+5][N+5][N+5];
vector<int> v[N+5];
void dfs(int x){
	f[x][0][1]=0;
	f[x][1][0]=0;
	sz[x]=1;
	for(int i:v[x]){
		dfs(i);
		sz[x]+=sz[i];
	}
	
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			v[i].clear();
		}
		int x;
		for(int i=2;i<=n;i++){
			cin>>x;
			v[x].push_back(i);
		}
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++){
				for(int k=0;k<=n;k++){
					f[i][j][k]=-1e9;
				}
			}
		}
		dfs(1);
		cout<<n+1<<'\n';
	}
	return 0;
} 
//
//2s 512MB
