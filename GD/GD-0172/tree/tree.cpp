#include <iostream>
#include <algorithm>
#include <cstring>
#include <cmath>
#include <vector>
#define ll long long
#define db long double
#define endl '\n'
using namespace std;
const int MAXN=20+5,MAXM=2e5+5,MOD=0;
const long long INF=(1ll<<62);
ll T=1,n,m,ans=0;
struct edge{
	ll to,nxt;
} e[MAXN<<1];
ll head[MAXN],tot=0;
void add_edge(ll u,ll v){
	e[++tot]={v,head[u]};
	head[u]=tot;
}
ll val[MAXM],dp[MAXN][MAXM];
void init(){
	for (int i=0;i<(1ll<<n);i++){
		for (int j=0;j<=n;j++){
			if (!(i&(1ll<<j))){
				val[i]=j;
				break;
			}
		}
	}
}
ll w[MAXN],a[MAXN],CUR=0;
void dfs(ll u,ll fath){
	w[u]=(1ll<<a[u]);
	for (int i=head[u];i;i=e[i].nxt){
		ll v=e[i].to;
		if (v==fath) continue;
		dfs(v,u),w[u]|=w[v];
	}
	CUR+=val[w[u]];
}
void BruteForce(ll cur){
	if (cur==n+1){
		CUR=0;
		dfs(1,0);
		ans=max(ans,CUR);
		return;
	}
	for (int i=0;i<n;i++){
		a[cur]=i;
		BruteForce(cur+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>>T;
	while (T--){
		cin>>n>>m;
		init();
		for (int i=2;i<=n;i++){
			ll p;
			cin>>p;
			add_edge(p,i),add_edge(i,p);
		}
		ans=0;
		BruteForce(1);
		cout<<ans<<endl;
		for (int i=1;i<=n;i++) head[i]=0;
		tot=0;
	}
}

