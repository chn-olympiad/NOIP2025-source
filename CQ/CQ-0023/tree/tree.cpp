#include<bits/stdc++.h>
using namespace std;
const int N=8005,inf=1e9;
int T,n,m,elast[N],enext[N],ey[N],cnt,siz[N];
int f[405][405][405],g[N][N];
void add(int u,int v){
	cnt++;enext[cnt]=elast[u],elast[u]=cnt,ey[cnt]=v;
}
void getmax(int &x,int y){
	x=(y>=x)?y:x;
}
bool check(int l1,int r1,int l2,int r2){
	if(r1<l2-1||r2<l1-1){
		return 0;
	}
	return 1;
}
void solve(int u){
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			f[u][i][j]=-inf;
		}
	}
	siz[u]=0;
	for(int i=elast[u];i;i=enext[i]){
		int v=ey[i];
		solve(v);
		for(int j=0;j<n;j++){
			for(int k=0;k<n;k++){
				g[j][k]=max(f[u][j][k],f[v][j][k]);
			}
		}
		for(int j=0;j<n;j++){
			for(int k=j;k<=min(n-1,j+siz[u]-1);k++){
				for(int z=0;z<n;z++){
					for(int h=z;h<=min(n-1,z+siz[v]-1);h++){ 
						if(check(j,k,z,h)){
							getmax(g[min(j,z)][max(k,h)],f[u][j][k]+f[v][z][h]);
						}
					}
				}
			}
		}
		siz[u]+=siz[v];
		for(int j=0;j<n;j++){
			for(int k=j;k<=min(n-1,j+siz[u]-1);k++){
				f[u][j][k]=g[j][k];
			}
		}
	}
	siz[u]++;
	f[u][0][0]=max(f[u][0][0],0);
	for(int i=n-1;i>=0;i--){
		if(i>0){
			f[u][0][i]=max(f[u][0][i],f[u][0][i-1]);
		}
		f[u][0][i]+=(i+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)elast[i]=0;
		cnt=0;
		for(int i=2;i<=n;i++){
			int x;cin>>x;
			add(x,i);
		}
		solve(1);
		int ans=0;
		for(int i=0;i<n;i++){
			ans=max(ans,f[1][0][i]);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
