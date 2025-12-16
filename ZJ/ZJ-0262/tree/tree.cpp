#include<bits/stdc++.h>

using namespace std;
const int N=405;
//bool st;
int f[N][N][N];
int n,m;
int g[N][N],siz[N];
//bool en;
vector<int> e[N];
void dfs(int u) {
//	f[u][1][0]=0;
//	f[u][0][1]=0;
	f[u][1][0]=0;

	siz[u]=1;
	for(auto v:e[u]) {
		dfs(v);
		for(int j=0; j<=400; j++) {
			for(int k=0; k<=400; k++) {
				g[j][k]=-1e9;
			}
		}
		for(int j=0; j<=siz[u]; j++) {
			for(int k=0; k+j<=siz[u]; k++) {
				for(int l=0; l<=siz[v]; l++) {
					for(int r=0; r+l<=siz[v]; r++) {
						g[max(j,l)][k+r]=max(g[max(j,l)][k+r],f[u][j][k]+f[v][l][r]);
					}
				}
			}
		}
		siz[u]+=siz[v];
		for(int j=0; j<=siz[u]; j++) {
			for(int k=0; k+j<=siz[u]; k++) {
				for(int l=0; l<=k; l++) {
					g[j+l][k-l]=max(g[j+l][k-l],g[j][k]);
				}
			}
		}
		for(int j=0; j<=siz[u]; j++) {
			for(int k=0; k+j<=siz[u]; k++) {
				f[u][j][k]=g[j][k];
			}
		}
	}
	for(int j=0; j<=siz[u]; j++) {
		for(int k=0; k<=siz[u]; k++) {
			if(f[u][j][k]>=0)
				f[u][j][k]+=j;
		}
	}
}
void work() {

	scanf("%d%d",&n,&m);
	for(int i=1; i<=400; i++) {
		for(int j=0; j<=400; j++) {
			for(int k=0; k<=400; k++) {
				f[i][j][k]=-1e9;
				g[j][k]=-1e9;
			}
		}
	}
	for(int i=2; i<=n; i++) {
		int p;
		scanf("%d",&p);
		e[p].push_back(i);
	}
	dfs(1);
	int ans=0;
	for(int i=0; i<=n; i++) {
		for(int j=0; j<=n; j++) {
			ans=max(ans,f[1][i][j]);
		}
	}
	printf("%d\n",ans);
}

int main() {
//	printf("%d\n",abs(&en-&st)/1024/1024);
//	system("fc tree.out tree.ans");
//	freopen("tree.in","r",stdin);
//
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);

	int T;
	scanf("%d",&T);
	for(; T; T--) work();

	return 0;
}

