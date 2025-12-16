#include<bits/stdc++.h>
using namespace std;
const int N=8080,P=130;
int t;
int n,m,tot;
int fa[N],head[N],siz[N];
int f[P][P][P],g[P][P][P],s[P][P][P];
struct edge{
	int to,next;
}e[N];
void add(int x,int y){
	e[++tot]=edge{y,head[x]};
	head[x]=tot;
}
void init(){
	tot=0;
	for(int i=1;i<=n;i++){
		head[i]=0;
		
	}
}
void chk(int &x,int y){
	x=max(x,y);
}
void dfs(int x){
	siz[x]=1;
	int maxs=0;
	g[x][0][0]=0;
	for(int i=head[x];i;i=e[i].next){
		int y=e[i].to;
		dfs(y);
		for(int j=0;j<=maxs;j++){
			for(int k=0;k<=siz[y]-j;k++){
				for(int p=0;p<=siz[y];p++){
					for(int q=0;q<=siz[y]-p;q++){
						chk(s[x][max(p,j)][q+k],g[x][j][k]+f[y][p][q]);
					}
				}
			}
		}
		siz[x]+=siz[y];
		maxs=max(maxs,siz[y]);
		for(int j=0;j<=maxs;j++){
			for(int k=0;k<=siz[y]-j;k++){
				chk(g[x][j][k],s[x][j][k]);
				s[x][j][k]=0;
			}
		}
	}
	//cout<<x<<" "<<g[x][1][1]<<'\n';
	for(int j=0;j<=maxs;j++){
		for(int k=0;k<=siz[x]-j;k++){
			for(int p=0;p<=k+1;p++){
				chk(f[x][j+p][k-p+1],g[x][j][k]+j+p);
				//if(g[x][j][k]==0) cout<<j<<" "<<k<<" "<<j+p<<" "<<k-p+1<<" "<<j+p<<'\n';
			}
		}
	}
	//for(int i=0;i<=siz[x];i++){
	//	for(int j=0;j<=siz[x];j++){
	//		cout<<x<<" "<<i<<" "<<j<<" "<<f[x][i][j]<<'\n';
	//	}
	//}
}
void solve(){
	init();
	cin>>n>>m;
	for(int i=2;i<=n;i++) cin>>fa[i],add(fa[i],i);
	for(int i=1;i<=n;i++){
	for(int j=0;j<=n;j++){
			for(int k=0;k<=n;k++){
				f[i][j][k]=g[i][j][k]=-1e9;
			}
		}
	}
	dfs(1);
	int ans=0;
	for(int i=0;i<=n;i++){
		ans=max(ans,f[1][i][0]);
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cin>>t;
	while(t--){
		solve();
	}
	return 0;
}