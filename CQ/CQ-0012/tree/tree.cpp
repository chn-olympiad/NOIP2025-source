#include<bits/stdc++.h>
using namespace std;
const int maxn=8005;

int n,m;
int p[maxn];
vector<int> G[maxn];
int f[365][365][365];
int siz[maxn];
int g[365][365];
inline void dfs(int x){
//	cout<<x<<":\n";
	siz[x]=0;
	f[x][0][0]=0;
	for(auto y:G[x]){
		dfs(y);
		memset(g,-1,sizeof(g));
		for(int i=0;i<=siz[x];i++){
			for(int j=0;j<=siz[x];j++){
				if(f[x][i][j]==-1) continue;
				for(int k=0;k<=siz[y];k++){
					for(int l=0;l<=siz[y];l++){
						if(f[y][k][l]==-1) continue;
						g[max(i,k)][j+l]=max(g[max(i,k)][j+l],f[x][i][j]+f[y][k][l]);
					}
				}
			}
		}
		memcpy(f[x],g,sizeof(f[x]));
		siz[x]+=siz[y];
	}
	siz[x]++;
	memset(g,-1,sizeof(g));
	g[0][siz[x]]=0;
	for(int i=0;i<=siz[x];i++){
		for(int j=0;j<=siz[x];j++){
			if(f[x][i][j]==-1) continue;
			for(int k=0;k<=j;k++){
				g[i+k+1][j-k]=max(g[i+k+1][j-k],f[x][i][j]+i+k+1);
				g[i][j+1]=max(g[i][j+1],f[x][i][j]+i);
			} 
		}
	}
	memcpy(f[x],g,sizeof(f[x]));
	
//	for(int i=0;i<=siz[x];i++){
//		for(int j=0;j<=siz[x];j++){
//			if(f[x][i][j]==-1) continue;
//			printf("f[%d][%d][%d]=%d\n",x,i,j,f[x][i][j]);
//		}
//	}
}
inline void solve(){
	scanf("%d%d",&n,&m);
//	n=360,m=n-1;
	for(int i=1;i<=n;i++) G[i].clear();
	for(int i=2;i<=n;i++){
		scanf("%d",&p[i]);
//		p[i]=rand()%(i-1)+1;
		G[p[i]].push_back(i);
	}
	memset(f,-1,sizeof(f));
	dfs(1);
	int ans=0;
	for(int i=0;i<=n;i++){
		ans=max(ans,f[1][i][0]);
	}
	printf("%d\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	srand(time(0));
	int T;
	scanf("%d",&T);
	while(T--){
		solve();
	}
	return 0;
}
/*
感觉这个T3有点神秘可能是一个贪心题，也可有可能是一个dp题。
感觉是一个贪心题啊。
还有3h，先分析一下性质吧。
首先我父亲的权值应该是要大于等于儿子的权值的。
贪了半天都没有很对，得换一下做法什么的吧。
可能能写一个 n^4 左右的dp，混40pts。
要合理利用深度的限制啊。
这个题是真的好怪。 
先把T4暴力打了再回来做T3 
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

这个dp还有答案错误，遭不住了啊。
1
40 39
1 1 3 2 5 6 7 6 7 8 11 11 12 14 14 12 16 18 18 10 19 22 21 23 24 25 26 28 29 30 29 31 33 32 34 35 37 38 37

*/
