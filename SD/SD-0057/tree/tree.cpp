#include<bits/stdc++.h>
#define re(i,n) for(int i=1;i<=n;i++)
#define pe(i,n) for(int i=n;i>=1;i--)
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,r,l) for(int i=r;i>=l;i--)
#define CIOO ios::sync_with_stdio(false);cin.tie(0);cout.tie(0)
#define mkp make_pair
#define fi first
#define se second
#define pb push_back
typedef long long ll;
typedef std::pair<int,int> pii;
using namespace std;

const int N=8005;
int n,m,fa[N],val[N];
vector<int> G[N];
int buc[N];
void dfs(int u){
	int mx=-1;
	for(int v:G[u]){
		dfs(v);
		mx=max(mx,val[v]);
	}
	if(!G[u].empty())val[u]=mx+1;
}
int leaf[N],tp;
void get(int u){
	buc[val[u]]=1;
	for(int v:G[u])get(v);
}
void clr(int u){
	buc[val[u]]=0;
	for(int v:G[u])clr(v);
}
int res;
void getres(int u){
	get(u);
	rep(i,0,n+1){
		if(!buc[i]){
			res+=i;
			break;
		}
	}
	clr(u);
	for(int v:G[u])getres(v);
}
int ans;
void bf(int i){
	if(i==n+1){
		res=0;
//		dfs(1);
		getres(1);
		ans=max(ans,res);
		return;
	}
	rep(j,0,n-1){
		val[i]=j;
		bf(i+1);
	}
}
void m2dfs(int u,int dd){
	if(dd==0){
		int mx=-1;
		for(int v:G[u]){
			m2dfs(v,dd+1);
			mx=max(mx,val[v]);
		}
		val[u]=mx+1;
	}
	if(dd==1){
		int cnt=0;
		for(int v:G[u]){
			val[v]=cnt;
			cnt++;
		}
		val[u]=cnt;
	}
}
void Main(){
	cin>>n>>m;
	rep(i,2,n)cin>>fa[i];
	re(i,n)G[i].clear();
	re(i,n)val[i]=0;
	rep(i,2,n){
		G[fa[i]].pb(i);
	}
	tp=0;
	re(i,n){
		if(G[i].empty())leaf[++tp]=i;
	}
	ans=0;
	res=0;
	if(n<=7){
		bf(1);
	}
	else if(m==2){
		m2dfs(1,0);
		getres(1);
		ans=res;
	}
	else if(m==1){
		m2dfs(1,1);
		getres(1);
		ans=res;
	}
	else{
		bf(1);
	}
	cout<<ans<<'\n';
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	CIOO;
	int T=0;
	cin>>T;
	while(T--){
		Main();
	}
	return 0;
}
