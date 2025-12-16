#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define i128 __int128
#define _rep(i,a,b) for(ll i=(a);i<=(b);i++)
#define _per(i,a,b) for(ll i=(a);i>=(b);i--)
#define ckmax(a,b) a=max((ll)(a),(ll)(b))
#define ckmin(a,b) a=min((ll)(a),(ll)(b))
#define PII pair<int,int>
#define fi first
#define se second
#define _add(x,y) x=(((ll)x+y)%mod+mod)%mod
#define _mul(x,y) x=(((ll)x*y)%mod+mod)%mod
#define ptc putchar
#define dbg(x) cerr<<#x<<'='<<x<<'\n'

ll rd(){
	ll res=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-f;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=res*10+(c-'0');
		c=getchar();
	}
	return res*f;
}
void wr(ll x){
	if(x<0) ptc('-'),x=-x;
	if(x>9) wr(x/10);
	ptc(x%10+'0');
}

const int N=1e3+10;

int T=1;
int n,m;
int fa[N],siz[N];
vector<int> G[N];
ll ans,dp[N][N];

void dfs(int u){
	siz[u]=1;
	for(auto v:G[u]){
		dfs(v);
		siz[u]+=siz[v];
		_rep(i,0,siz[u]-1) dp[u][i+1]+=dp[v][i];
	}
	for(auto v:G[u]){
		_rep(i,0,siz[u]){
			ckmax(dp[u][i+siz[u]-siz[v]],dp[v][i]);
		}
	}
	_rep(i,0,siz[u]-1) dp[u][i]+=i+1;
}

void sol1(){
	int w[10];
	bool vis[10][10];
	_rep(S,0,pow(n,n)){
		int _S=S;
		ll res=0;
		memset(vis,0,sizeof vis);
		_rep(i,1,n) w[i]=_S%n,_S/=n;
		_per(i,n,1){
			vis[i][w[i]]=1;
			_rep(j,0,n) vis[fa[i]][j]|=vis[i][j];
			_rep(j,0,n+1){
				if(!vis[i][j]){
					res+=j;
					break;
				}
			}
		}
		ckmax(ans,res);
	}
}

void sol2(){
	dfs(1);
	_rep(i,0,n) ckmax(ans,dp[1][i]);
}

void sol(){
	ans=0;
	memset(dp,0,sizeof dp);
	memset(siz,0,sizeof siz);
	_rep(i,1,n) G[i].clear();
	
	n=rd(),m=rd();
	_rep(i,2,n) fa[i]=rd(),G[fa[i]].push_back(i);
	if(n<=8) sol1();
	else if(m==1) ans=n+2;
	else sol2();
	wr(ans),ptc('\n');
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=rd();
	while(T--) sol();
	return 0;
}
