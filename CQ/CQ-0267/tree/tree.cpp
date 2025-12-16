#include<bits/stdc++.h>
using namespace std;
int T,n,m,f[4005][4005][2],tmp[4005][2],sz[4005];
vector<int>g[4005];
void dfs(int u){
	sz[u]=1;
	memset(f[u],-0x3f,sizeof(f[u]));
	f[u][0][1]=0;
	f[u][1][0]=1;
	for(int v:g[u]){
		dfs(v);
		memcpy(tmp,f[u],sizeof(f[u]));
		memset(f[u],-0x3f,sizeof(f[u]));
		for(int j=0;j<=sz[u]+1;j++){
			for(int k=0;k<=sz[v]+1;k++){
				for(int oj=0;oj<=1;oj++){
					for(int ok=0;ok<=1;ok++){
						int t=0;
						if(oj==0&&ok==0)t=max(j,k);
						if(oj==0&&ok==1)t=(j>k?j+1:k);
						if(oj==1&&ok==0)t=(k>j?k+1:j);
						if(oj==1&&ok==1)t=(j==k?j:max(j,k)+2);
						f[u][t][0]=max(f[u][t][0],tmp[j][oj]+f[v][k][ok]-j+t);
						if(oj)f[u][max(j,k)][oj]=max(f[u][max(j,k)][oj],tmp[j][1]+f[v][k][ok]-j+max(j,k));
						if(oj&&ok){
							f[u][j>k?j+1:k][1]=max(f[u][j>k?j+1:k][1],tmp[j][1]+f[v][k][1]-j+(j>k?j+1:k));
						}
					}
				}
			}
		}
		sz[u]+=sz[v];
	}
} 
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)g[i].clear();
		for(int i=2;i<=n;i++){
			int p;
			cin>>p;
			g[p].push_back(i);
		}
		dfs(1);
		int ans=0;
		for(int i=0;i<=n+1;i++){
			ans=max(ans,f[1][i][0]);
			ans=max(ans,f[1][i][1]);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
