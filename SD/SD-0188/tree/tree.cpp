#include<bits/stdc++.h>
using namespace std;
const int N=365;
#define FOR(i,a,b) for(int i=(a);i<=(b);++i)
#define RFOR(i,a,b) for(int i=(a);i>=(b);--i)
#define FORG(i,u) for(int i=head[u];~i;i=nxt[i])
#define int long long
int f[N][N][N];
int g[N][N];
void dfs(int u){
	FORG(i,u){
		int v=to[i];
		dfs(v);
		FOR(l1,0,n)FOR(r1,l1,n)FOR(l2,0,n)FOR(r2,l2,n){
			if(r1<l2||r2<l1)continue;
			g[min(l1,l2)][max(r1,r2)]=((min(l1,l2)==0)?max(r1,r2)+f[u][]);
		}
	}
}
int main(){
//	freopen("tree.in","r",stdin);
//	freopen("tree.out","w",stdout);
	int T;cin>>T;
	while(T--){
		int n,m;
		cin>>n>>m;
		FOR(i,1,n){
			int p;cin>>p;
			add(p,i);
		}
		dfs(1);
	}
	return 0;
} 
