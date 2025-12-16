#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define pll pair<ll,ll>
#define pli pair<ll,int>
#define pil pair<int,ll>
#define ull unsigned long long
#define Ckmax(x,y) x=max((x),(y))
#define Ckmin(x,y) x=min((x),(y))
using namespace std;
const int N=8005;
const int IINF=0x3f3f3f3f;
const ll LINF=0x3f3f3f3f3f3f3f3fll;

inline void FileIO(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
}

template<typename Type>
inline void read(Type &res){
	Type x=0,f=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	res=x*f;
}

int T,n,m;
int head[N],tot;

struct Edge{
	int to,nxt;
}edge[N];

void Add(int u,int v){
	edge[++tot]={v,head[u]};
	head[u]=tot;
}

void Clear(){
	for(int i=1;i<=n;i++) head[i]=0;
	tot=0;
}

namespace Subtask2{
	int f[15][(1<<13)+5],g[(1<<13)+5];
	int v[(1<<13)+5],siz[15];
	vector<int> s[15];
	
	void dfs(int x){
		siz[x]=1;
		for(int i=0;i<n;i++) f[x][1<<i]=0;
		for(int i=head[x];i;i=edge[i].nxt){
			int y=edge[i].to;
			dfs(y);
			for(int j:s[siz[x]+siz[y]]) g[j]=-IINF;
			for(int j:s[siz[x]])
				for(int k:s[siz[y]])
					Ckmax(g[j|k],f[x][j]+f[y][k]);
			for(int j:s[siz[x]+siz[y]]) f[x][j]=g[j];
			siz[x]+=siz[y];
		}
		for(int i:s[siz[x]]) f[x][i]+=v[i];
	}
	
	void Solve(){
		for(int i=0;i<=n;i++) s[i].clear();
		for(int i=0;i<(1<<n);i++){
			for(int j=0;j<=n;j++){
				if(!(i>>j&1)){
					v[i]=j;
					break;
				}
			}
			int c=__builtin_popcount(i);
			for(int j=c;j<=n;j++) s[j].push_back(i);
		}
		for(int i=0;i<=n;i++){
			reverse(s[i].begin(),s[i].end());
//			printf("S[%d]: ",i);
//			for(int j:s[i]) printf("%d ",j);
//			puts("");
		}
		memset(f,-0x3f,sizeof(f));
		dfs(1);
		int ans=0;
		for(int i=0;i<(1<<n);i++) Ckmax(ans,f[1][i]);
		printf("%d\n",ans);
	}
}

void Solve(){
	read(n),read(m);
	Clear();
	for(int i=2;i<=n;i++){
		int x; read(x);
		Add(x,i);
	}
	Subtask2::Solve();
}

signed main(){
	FileIO();
	read(T);
	while(T--) Solve();
	return 0;
}

/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

5
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
13 12
1 1 2 2 3 3 4 1 9 10 1 12
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12

*/

