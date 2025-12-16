#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=120+10,M=120+10;
bool Mbe;

struct node{
	int to,nxt;
}edge[N*2]; int head[N],cnt;
void add(int u,int v){
	edge[++cnt].to=v;
	edge[cnt].nxt=head[u];
	head[u]=cnt;
}
void adde(int u,int v){
	add(u,v); add(v,u);
}

int f[N][M][M];
int g[N][M][M];

int siz[N];
int dep[N];
void dfs(int u,int fa){
	dep[u]=dep[fa]+1; f[u][0][0]=0; g[u][0][0]=0; siz[u]=0;
	for(int i=head[u];i;i=edge[i].nxt){
		int v=edge[i].to; if(v==fa) continue;
		dfs(v,u);
		
		for(int j=0;j<=siz[u];j++){
			for(int k=0;k<=siz[u];k++){
				f[u][j][k]=g[u][j][k];
				g[u][j][k]=-1e9;
			}
		}
		
		for(int j=0;j<=siz[u];j++){
			for(int k=0;k<=siz[u];k++){
				for(int _j=0;_j<=siz[v];_j++){
					for(int _k=0;_k<=siz[v];_k++){
						g[u][max(j,_j)][k+_k]=max(g[u][max(j,_j)][k+_k],f[u][j][k]+f[v][_j][_k]);
					}
				}
			}
		}
		
		siz[u]+=siz[v];
		/*cout<<u<<" -> "<<v<<"\n";
		for(int j=0;j<=siz[u];j++){
			for(int k=0;k<=siz[u];k++){
				cout<<g[u][j][k]<<" "; 
			}cout<<"\n";
		}
		cout<<"\n";*/
		
		
	}
	
	/*cout<<u<<" g\n";
	for(int j=0;j<=siz[u]+1;j++){
		for(int k=0;k<=siz[u]+1;k++){
			cout<<g[u][j][k]<<" "; 
		}cout<<"\n";
	}
	cout<<"\n";*/
	
	for(int j=0;j<=siz[u];j++){
		for(int k=0;k<=siz[u];k++){
			f[u][j][k]=-1e9;
		}
	}
	
	siz[u]++;
	for(int j=0;j<=siz[u];j++){
		for(int k=0;k<=siz[u];k++){
			f[u][j][k+1]=max(f[u][j][k+1],g[u][j][k]+j);//inf
			f[u][j+k+1][0]=max(f[u][j+k+1][0],g[u][j][k]+j+k+1);
		}
	}
	
	for(int j=0;j<=siz[u];j++){
		for(int k=0;k<=siz[u];k++){
			g[u][j][k]=0;
		}
	}
	
	/*cout<<u<<"\n";
	for(int j=0;j<=siz[u];j++){
		for(int k=0;k<=siz[u];k++){
			cout<<f[u][j][k]<<" "; 
		}cout<<"\n";
	}
	cout<<"\n";*/
}

void fake_main(){
	for(int i=0;i<N;i++) for(int j=0;j<N;j++) for(int k=0;k<N;k++) f[i][j][k]=g[i][j][k]=-1e9;
	cnt=0; for(int i=0;i<N;i++) head[i]=0;
	
	int n,m; cin>>n>>m;
	for(int i=2;i<=n;i++){
		int p;
		cin>>p; adde(i,p);
	}
	
	dfs(1,0); int ans=0;
	for(int i=0;i<=siz[1];i++){
		for(int j=0;j<=siz[1];j++){
			ans=max(ans,f[1][i][j]);
		}
	}
	cout<<ans<<"\n";
}

bool Med;
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cerr<<(&Med-&Mbe)/1024.0/1024.0<<" MB\n";
	int t; t=1; cin>>t;
	while(t--) fake_main();
	cerr<<clock()/1000.0<<" s\n";
}

