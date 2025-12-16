#include<bits/stdc++.h>

using namespace std;

ifstream fin("tree.in");
ofstream fout("tree.out");
#define cin fin
#define cout fout
#define endl '\n'

using ll=long long;
const int N=4e2+9;

vector<int> e[N];
int f[N][N][N],p[N],q[N],g[N][N],fa[N],siz[N],n,m;
inline void ChMax(int &x,int y){if(y>x) x=y;}
inline void DFS(int x){
	siz[x]=1;
	f[x][1][0]=0,f[x][0][1]=0,f[x][0][0]=f[x][1][1]=-1e9;
	for(int y:e[x]){
		DFS(y);
		for(int i=siz[x]+siz[y];i>=0;i--){
			for(int j=siz[x]+siz[y];j>=0;j--) g[i][j]=-1e9;
		}
		for(int i=0;i<=siz[x];i++){
			for(int j=0;j<=siz[y];j++){
				for(int k=0;k<=siz[x];k++){
					p[k]=f[x][i][k];
					if(k) ChMax(p[k],p[k-1]);
				}
				for(int k=0;k<=siz[y];k++){
					q[k]=f[y][j][k];
					if(k) ChMax(q[k],q[k-1]);
				}
				for(int k=0;k<=siz[x];k++){
					ChMax(g[i+j][k],f[x][i][k]+q[min(k,siz[y])]);
				}
				for(int k=0;k<=siz[y];k++){
					ChMax(g[i+j][k],f[y][j][k]+p[min(k,siz[x])]);
				}
			}
		}
		siz[x]+=siz[y];
		for(int i=siz[x];i>=0;i--){
			for(int j=0;j<=siz[x];j++){
				f[x][i][j]=max(j>0&&i<siz[x]?f[x][i+1][j-1]:signed(-1e9),g[i][j]);
			}
		}
	}
	for(int i=0;i<=siz[x];i++){
		for(int j=0;j<=siz[x];j++) if(f[x][i][j]>=0) f[x][i][j]+=j;
	}
}
inline void Clear(){
	for(int i=1;i<=n;i++){
		for(int j=0;j<=siz[i];j++){
			for(int k=0;k<=siz[i];k++) f[i][j][k]=0;
		}
		siz[i]=0;
		e[i].clear();
	}
}

inline void Solve(){
	cin>>n>>m;
	for(int i=2;i<=n;i++) cin>>fa[i],e[fa[i]].push_back(i);

	DFS(1);

	int ans=0;
	for(int i=0;i<=n;i++){
		for(int j=0;j<=n;j++) ChMax(ans,f[1][i][j]);
	}

	cout<<ans<<endl;

	Clear();
}

signed main(){
	int T;
	cin>>T;
	while(T--) Solve();

	return 0;
}