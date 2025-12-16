#include <bits/stdc++.h>
using namespace std;
#define fastIO ios::sync_with_stdio(false),cin.tie(0),cout.tie(0)
#define rep(i,x,y) for(int i=(x);i<=(y);i++)
#define REP(i,x,y) for(int i=(x);i>=(y);i--)
typedef long long ll;
const int N=20;
const int INF=1e9;
int T,n,m,p[N];
int f[8][257],g[8][257];
vector<int> v[N];
int Calc(int x){ int ret=1;
	while(x){ if(x%2==0) return ret;
		ret++; x>>=1;
	} return ret;
}
void dfs(int x){
	if(!v[x].size()){ rep(i,0,(1<<n)-1) f[x][i]=-INF; f[x][1]=1;
		rep(i,1,n) f[x][1<<i]=0;
		return;
	}
	rep(i,0,(1<<n)-1) f[x][i]=-INF; f[x][0]=0;
	for(int y:v[x]) dfs(y);
	for(int y:v[x]){ memcpy(g[x],f[x],sizeof(g[x]));
		REP(j,(1<<n)-1,0) rep(i,0,(1<<n)-1){
			g[x][j|i]=max(g[x][j|i],f[y][i]+f[x][j]);
		}
		memcpy(f[x],g[x],sizeof(f[x]));
	}
	memcpy(g[x],f[x],sizeof(g[x]));
	REP(i,(1<<n)-1,0){
		rep(j,0,n-1){
			g[x][i|(1<<j)]=max(g[x][i|(1<<j)],f[x][i]+Calc(i|(1<<j))-1);
		}
	}
	memcpy(f[x],g[x],sizeof(f[x]));
}
void Main(){ cin>>n>>m; rep(i,1,n) v[i].clear();
	rep(i,2,n){ cin>>p[i]; v[p[i]].push_back(i); }
	dfs(1); int ans=0;
	rep(i,0,(1<<n)-1) ans=max(ans,f[1][i]);
	cout<<ans<<'\n';
} 
signed main(){ freopen("tree.in","r",stdin); freopen("tree.out","w",stdout); fastIO; cin>>T;
	while(T--) Main();
}

