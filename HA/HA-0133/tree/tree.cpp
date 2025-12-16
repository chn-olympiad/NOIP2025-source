#include<bits/stdc++.h>
#define N 100009
#define ll long long
#define ls p<<1
#define rs p<<1|1
#define pb push_back
using namespace std;
ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch<='9'&&ch>='0'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}

ll n,m,ans;
ll sz[N],in[N],dis[N],vis[N],fa[N];
vector<ll> e[N];
void add(ll x,ll y){e[x].pb(y);}
void dfs(ll x,ll fa){
	sz[x]=1;
	for(auto y:e[x]){
		if(y==fa) continue;

		dfs(y,x);
		sz[x]+=sz[y];
	}
}
void dfs1(ll x,ll fa){
	ll cnt=0;
	for(auto y:e[x]){
		if(y==fa) continue;
		if(!in[y]){
			cnt++;
			continue;
		}
		dfs1(y,x);
		dis[x]=max(dis[x],dis[y]+1);
	}
	dis[x]+=cnt;
	if(sz[x]-1==cnt) ans+=1;
	ans+=dis[x]+1;
}

void solve(){
	for(ll i=1;i<=N;i++) sz[i]=0,dis[i]=0,vis[i]=0,in[i]=0,fa[i]=0,e[i].clear();
	n=read(),m=read();
	ans=0;
	ll x=0;
	for(ll i=2;i<=n;i++){
		x=read();
		add(x,i);
		add(i,x);
		fa[i]=x;
		in[x]++;
	}
	dfs(1,0);
	dfs1(1,0);
	printf("%lld\n",ans);
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ll T;
	T=read();
	while(T--){
		solve();
	}
	return 0;
} 
