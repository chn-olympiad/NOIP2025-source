#include<bits/stdc++.h>
using namespace std;
const int INF = 1e9 + 7;
const int MOD = 998244353;
char buf[1<<21],*p1,*p2;
#define gc() (p1 == p2 && (p2 = (p1 = buf) + fread(buf,1,1<<20,stdin),p1 == p2) ? 0 : *p1++)
template <typename T>
inline void read(T& x){
	x = 0;
	int f = 1;
	char ch = gc();
	while(!isdigit(ch)){
		if(ch == '-') f = -1;
		ch = gc();
	}
	while(isdigit(ch)){
		x = (x << 1) + (x << 3) + ch - '0';
		ch = gc();
	}
	x *= f;
}
struct edge{
	int to,nxt;
}e[8010];
int T,n,M,p[8010],nE = 0,hd[8010],sz[8010];
void add(int u,int v){
	e[++nE] = (edge){v,hd[u]};
	hd[u] = nE;
}
int cop[8010][8010];
int f[410][410][410];
void dfs(int u){
	sz[u] = 1;
	vector<int>vc;
	vc.push_back(0);
	for(int i = hd[u]; i; i = e[i].nxt){
		int v = e[i].to;
		dfs(v);
		vc.push_back(v);
		sz[u] += sz[v];
	}
	for(int j = 0; j <= sz[u]; j++) for(int k = 0; k <= sz[u]; k++) f[u][j][k] = -INF;
	int m = (int)vc.size() - 1;
	if(!m){
		f[u][0][1] = 1,f[u][0][0] = -INF;
		f[u][1][1] = -INF,f[u][1][0] = 0;
		return;
	}
	f[u][0][0] = 0;
	int tmpsz = 0;
	for(int i = 1; i <= m; i++){
		for(int j = 0; j <= tmpsz; j++){
			for(int k = 0; k <= tmpsz; k++){
				cop[j][k] = f[u][j][k],f[u][j][k] = -INF;
			}
		}
		for(int j = 0; j <= tmpsz; j++){
			for(int k = 0; k <= tmpsz; k++){
				for(int a = 0; a <= sz[vc[i]]; a++){
					for(int b = 0; b <= sz[vc[i]]; b++){
						f[u][j + a][max(k,b)] = max(f[u][j + a][max(k,b)],cop[j][k] + f[vc[i]][a][b]);
					}
				}
			}
		}
		tmpsz += sz[vc[i]];
	}
	for(int j = 0; j <= tmpsz; j++){
		for(int k = 0; k <= sz[u]; k++){
			cop[j][k] = f[u][j][k],f[u][j][k] = -INF;
		}
	}
	for(int j = 0; j <= tmpsz; j++){
		for(int k = 0; k <= sz[u]; k++){
			f[u][j + 1][k] = max(f[u][j + 1][k],cop[j][k]);
			f[u][0][k + 1 + j] = max(f[u][0][k + 1 + j],cop[j][k] + k + 1 + j);
		}
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	read(T);
	while(T--){
		nE = 0;
		memset(hd,0,sizeof(hd));
		read(n),read(M);
		for(int i = 2,x; i <= n; i++){
			read(x);
			add(x,i);
		}
		dfs(1);
		int ans = -INF;
		for(int i = 0; i <= n; i++) ans = max(ans,f[1][0][i]);
		printf("%d\n",ans);
	}
	return 0;
}
