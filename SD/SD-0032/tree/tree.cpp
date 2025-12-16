#include <iostream>
#include <cstdio>
#include <cmath>
#include <algorithm>
#include <cstring>
#include <map>
#include <vector>
using namespace std;
int read(){
	int x=0,f=1;char ch = getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
const int N = 8005;
int f[370][370][370],F[370][370];
int n,m,fa[N],sz[N];
vector<int>E[N];
void Max(int &x,int y){
	if(x<y){
		x = y;
	}
}
void dfs(int u){
	sz[u] = 1;
	memset(f[u],-0x3f,sizeof(f[u]));
	f[u][0][1] = 0;
	for(int v:E[u]){
		dfs(v);
		memcpy(F,f[u],sizeof(F));
		memset(f[u],-0x3f,sizeof(f[u]));
		for(int x=0;x<=sz[u];x++){
			for(int y=0;y<=sz[v];y++){
				int p1=-1e9,p2=-1e9;
				for(int z=0;z<=max(sz[u]-x,sz[v]-y);z++){
					Max(p1,F[z][x]);Max(p2,f[v][z][y]);
					Max(f[u][z][x+y],p1+f[v][z][y]);
					Max(f[u][z][x+y],p2+F[z][x]);
				}
			}
		}
//		for(int i=sz[u];i>=0;i--){
//			for(int x=sz[u]-i;x>=0;x--){
//				if(F[i][x]<0){
//					continue;
//				}
//				for(int j=sz[v];j>=0;j--){
//					for(int y=sz[v]-j;y>=0;y--){
//						if(f[v][j][y]<0){
//							continue;
//						}
//						Max(f[u][max(i,j)][x+y],F[i][x]+f[v][j][y]);
//					}
//				}
//			}
//			
//		}
		sz[u]+=sz[v];
	}
	for(int i=0;i<=sz[u];i++){
		for(int j=1;j+i<=sz[u];j++){
			Max(f[u][i+1][j-1],f[u][i][j]);
		}
	}
	for(int i=0;i<=sz[u];i++){
		for(int j=0;j+i<=sz[u];j++){
			f[u][i][j]+=i;
		}
	}
}
void init(){
	n = read();m = read();
	for(int i=1;i<=n;i++){
		E[i].clear();
	}
	for(int i=2;i<=n;i++){
		fa[i] = read();
		E[fa[i]].push_back(i);
	}
	dfs(1);
	int ans = 0;
	for(int i=0;i<=n;i++){
		for(int j=0;i+j<=n;j++){
			Max(ans,f[1][i][j]);
		}
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T = read();
	while(T--){
		init();
	}
	return 0;
}
/*
设 fu,i,j 表示 u 子树内 mex = i 未确定点个数为 j 

*/
