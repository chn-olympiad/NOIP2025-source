#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod = 998244353;
#define fi first
#define se second
#define pb emplace_back

inline ll read(){
	ll x=0,f=1; char ch=getchar();
	while(ch>'9'||ch<'0'){ if(ch=='-') f=-1; ch=getchar(); }
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	return x*f;
}
int n,m; 

vector<int>f[405][405];
int sf[405][405];

int fa[405];
vector<int>E[405];

int tmp[405][405],now[405][405];
int sz[405];

inline void chkmax(int &a,int b){
	if(b>a) a=b;
}
void dfs(int x){
	sz[x]=1;
	int all=1;
	for(auto y: E[x]){
		dfs(y);
		all+=sz[y];
	}

	for(int i=0;i<=all;i++){
		sf[x][i]=0xc0c0c0c0;
		vector<int>().swap(f[x][i]);
		f[x][i].resize(all-i+1, 0xc0c0c0c0);
	}
	f[x][0][1]=f[x][1][0]=0;
	sf[x][0] = sf[x][1] = 0;

	for(auto y: E[x]){
		// memset(tmp,0xc0,sizeof(tmp));
		for(int a=0;a<=sz[x]+sz[y];a++)
			for(int b=0;a+b<=sz[x]+sz[y];b++) tmp[a][b] = 0xc0c0c0c0;


		for(int a=0;a<=sz[y];a++)
			for(int A=0;a+A<=sz[y];A++)
				for(int B=0;B<=sz[x];B++)
					chkmax(tmp[a][A+B], f[y][a][A] + sf[x][B]);

		for(int A=0;A<=sz[y];A++)
			for(int b=0;b<=sz[x];b++)
				for(int B=0;b+B<=sz[x];B++)
					chkmax(tmp[b][A+B], sf[y][A] + f[x][b][B]);

		sz[x]+=sz[y];
		for(int i=0;i<=sz[x];i++) sf[x][i]=0xc0c0c0c0;

		for(int a=0;a<=sz[x];a++)
			for(int b=0;a+b<=sz[x];b++){
				chkmax(sf[x][b], tmp[a][b]);
				f[x][a][b] = tmp[a][b];
			}
	}

	for(int a=1;a<=sz[x];a++)
		for(int b=0;a+b<=sz[x];b++)
			f[x][a][b] = max(f[x][a][b], f[x][a-1][b+1]);

	for(int a=0;a<=sz[x];a++)
		for(int b=0;a+b<=sz[x];b++)
			f[x][a][b] += a;

	for(int i=0;i<=sz[x];i++) sf[x][i]=0xc0c0c0c0;
	for(int a=0;a<=sz[x];a++)
		for(int b=0;a+b<=sz[x];b++)
			chkmax(sf[x][b], f[x][a][b]);
}
void procedure(){
	n=read(),m=read();
	for(int i=1;i<=n;i++) E[i].clear();
	for(int i=2;i<=n;i++) fa[i]=read(),E[fa[i]].pb(i);
	dfs(1);

	int ans = 0;
	for(int i=0;i<=n;i++) ans = max(ans, f[1][i][0]);
	printf("%d\n", ans);
}
int main(){
	assert(freopen("tree.in","r",stdin));
	assert(freopen("tree.out","w",stdout));
	int T=read();
	while(T--) procedure();
}