#include <bits/stdc++.h>
using namespace std;
#define FOR(i,a,b) for(auto i=(a);i<=(b);i++)
#define REP(i,a,b) for(auto i=(a);i>=(b);i--)
#define FORK(i,a,b,k) for(auto i=(a);i<=(b);i+=(k))
#define REPK(i,a,b,k) for(auto i=(a);i>=(b);i-=(k))
typedef long long ll;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
typedef vector<int> vi;
#define fi first
#define se second
#define mkpr make_pair
#define gc getchar()
#define pc putchar
#define pln pc(10);
#define eb emplace_back
template<class T>
void ckmx(T& a,T b){
	a=max(a,b);
}
template<class T>
void ckmn(T& a,T b){
	a=min(a,b);
}
template<class T>
T gcd(T a,T b){
	return !b?a:gcd(b,a%b);
}
template<class T>
T lcm(T a,T b){
	return a/gcd(a,b)*b;
}
template<class T>
void read(T& x){
	x=0;
	int f=1;
	char ch=gc;
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=gc;
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=gc;
	}
	x*=f;
}
template<class T>
void write(T x){
	if(x>=10)write(x/10);
	pc(x%10^48);
}
template<class T>
void writeln(T x){
	write(x);
	pln
}
void io(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
}
const int maxn=365;
int n,m;
vi g[8005];
int siz[8005];
namespace SUB1{
	int f[maxn][maxn][maxn];
	void dfs(int u,int _fa){
		siz[u]=1;
		int sons=0;
		for(int& v:g[u]){
			if(v==_fa)continue;
			dfs(v,u);
			siz[u]+=siz[v];
			sons++;
		}
		FOR(i,0,siz[u]+1){
			FOR(j,0,siz[u]+1){
				f[u][i][j]=-1e9;
			}
		}
		if(siz[u]==1){
			f[u][1][0]=1;
			f[u][0][1]=0;
			return;
		}
		int dp[2][siz[u]+3][siz[u]+3];
		FOR(b,0,1)FOR(i,0,siz[u]+2)FOR(j,0,siz[u]+2)dp[b][i][j]=-1e9;
		dp[0][0][0]=0;
		bool cur=0;
		int pre=0;
		for(int& v:g[u]){
			if(v==_fa)continue;
			FOR(i,0,pre){
				FOR(j,0,pre){
					// case1: sub tree independ
					FOR(k,0,siz[v]){
						FOR(k2,0,siz[v]){
							if(j+k2>siz[u]+1)break;
							ckmx(dp[cur^1][max(i,k)][j+k2],dp[cur][i][j]+f[v][k][k2]);
						}
					}
				}
			}
			FOR(i,0,pre)FOR(j,0,pre)dp[cur][i][j]=-1e9;
			pre+=siz[v];
			cur^=1;
		}
		FOR(i,0,pre+1){
			FOR(j,0,pre+1){
				if(i)f[u][i][j]=dp[cur][i-1][j]+i;
				if(j)ckmx(f[u][i][j],dp[cur][i][j-1]+i);
				FOR(k,0,i-1){
					if(j+k>pre+1)break;
					ckmx(f[u][i][j],dp[cur][i-1-k][j+k]+i);
				}
			//	printf("f[%d][%d][%d] = %d\n",u,i,j,dp[cur][i][j]);
			}
		}
	}
	void sol(){
		dfs(1,0);
		int ans=0;
		FOR(i,1,n+1){
			FOR(j,0,n+1)ckmx(ans,f[1][i][j]+j);
		}
		printf("%d\n",ans);
	}
}
namespace SUB2{
	int f[8005][55][55];
	void dfs(int u,int _fa){
		siz[u]=1;
		int sons=0;
		for(int& v:g[u]){
			if(v==_fa)continue;
			dfs(v,u);
			siz[u]+=siz[v];
			sons++;
		}
		ckmn(siz[u],m);
		FOR(i,0,siz[u]+1){
			FOR(j,0,siz[u]+1){
				f[u][i][j]=-1e9;
			}
		}
		if(siz[u]==1){
			f[u][1][0]=1;
			f[u][0][1]=0;
			return;
		}
		int dp[2][siz[u]+3][siz[u]+3];
		FOR(b,0,1)FOR(i,0,siz[u]+2)FOR(j,0,siz[u]+2)dp[b][i][j]=-1e9;
		dp[0][0][0]=0;
		bool cur=0;
		int pre=0;
		for(int& v:g[u]){
			if(v==_fa)continue;
			FOR(i,0,pre){
				FOR(j,0,pre){
					// case1: sub tree independ
					FOR(k,0,siz[v]){
						FOR(k2,0,siz[v]){
							if(j+k2>siz[u]+1)break;
							ckmx(dp[cur^1][max(i,k)][j+k2],dp[cur][i][j]+f[v][k][k2]);
						}
					}
				}
			}
			FOR(i,0,pre)FOR(j,0,pre)dp[cur][i][j]=-1e9;
			pre+=siz[v];
			ckmn(pre,m);
			cur^=1;
		}
		FOR(i,0,pre+1){
			FOR(j,0,pre+1){
				if(i)f[u][i][j]=dp[cur][i-1][j]+i;
				if(j)ckmx(f[u][i][j],dp[cur][i][j-1]+i);
				FOR(k,0,i-1){
					if(j+k>pre+1)break;
					ckmx(f[u][i][j],dp[cur][i-1-k][j+k]+i);
				}
			//	printf("f[%d][%d][%d] = %d\n",u,i,j,dp[cur][i][j]);
			}
		}
	}
	void sol(){
		dfs(1,0);
		int ans=0;
		FOR(i,1,n+1){
			FOR(j,0,m)ckmx(ans,f[1][i][j]+j);
		}
		printf("%d\n",ans);
	}
}
void clear(){
	FOR(i,1,n)g[i].clear();
}
void solve(int id_of_test){
	read(n);
	read(m);
	FOR(i,2,n){
		int p;
		read(p);
		g[i].eb(p);
		g[p].eb(i);
	//	printf("%d %d\n",i,p);
	}
	if(n<=360){
		SUB1::sol();
	}else{
		SUB2::sol();
	}
	clear();
}
int main(){
	io();
	int T;
	read(T);
	FOR(_,1,T){
		solve(_);
	}
	return 0;
}

