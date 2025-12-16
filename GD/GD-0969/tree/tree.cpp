#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=8004,maxd=804,mxn=20,maxs=(1<<18)+5;
inline void chkx(int &x,int y){x=max(x,y);}
int T_;
int n,m;
struct Edge{int to,nxt;}edg[maxn];
int hd[maxn],tt;
inline void add(int u,int v){edg[++tt]={v,hd[u]},hd[u]=tt;}
namespace Sol1{
	int state,f[mxn][maxs];
	int mex[maxs];
	void dfs(int u){
		f[u][0]=0;
		for(int e=hd[u],v;e;e=edg[e].nxt){
			v=edg[e].to;dfs(v);
			for(int s=state-1;s;s--){
				for(int j=(s-1)&s;j;j=(j-1)&s){
					if((~f[u][j])&&(~f[v][s^j])) chkx(f[u][s],f[u][j]+f[v][s^j]);
				}chkx(f[u][s],f[v][s]);
			}
		}
		for(int s=state-1;s>=0;s--) for(int i=0;i<n;i++) chkx(f[u][s|(1<<i)],f[u][s]);
		for(int s=0;s<state;s++){
			if(f[u][s]==-1) continue;
			if(!s) continue;
			f[u][s]+=mex[s];
			for(int j=s;j;j=(j-1)&s) chkx(f[u][j],f[u][s]);
		}
	}
	void sol(){
		state=(1<<n);
		for(int s=1;s<state;s++)
			for(int j=0;j<=n;j++) if(!(s>>j&1)){mex[s]=j;break;}
		memset(f,-1,sizeof(f));
		dfs(1);
		cout<<f[1][1]<<'\n'; 
	}
}using namespace Sol1;
void solve(){
	cin>>n>>m;
	tt=0;
	for(int i=1;i<=n;i++) hd[i]=0;
	for(int i=2,fa;i<=n;i++){cin>>fa;add(fa,i);}
	if(n==1){cout<<1<<'\n';return;}
	if(n==2){cout<<3<<'\n';return;}
	sol();
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>T_;
	while(T_--) solve();
	return 0;
}
