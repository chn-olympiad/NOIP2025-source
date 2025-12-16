#include<bits/stdc++.h>
#define N 8009
#define ll long long
using namespace std;
ll fa[N],ans[N],Ans,vis[N];
ll head[N],tot;
struct edge{ll to,nxt;}e[N];
void add(ll x,ll y){e[++tot].to=y,e[tot].nxt=head[x],head[x]=tot;}
void dfs(ll now,ll pre){
	ll f=1;
	for(ll i=head[now];i;i=e[i].nxt){
		ll t=e[i].to;
		if(t==pre)continue;
		dfs(t,now);
		f=0;
	}
	if(f==1){
		vis[now]=1;
		return;
	}
	f=1;
	for(ll i=head[now];i;i=e[i].nxt){
		ll t=e[i].to;
		if(t==pre)continue;
		if(vis[t]!=1)f=0;
	}
	if(f==1)vis[now]=2;
}
void dfs2(ll now,ll pre){
	if(vis[now]==2){
		ll son=0;
		Ans++;
		for(ll i=head[now];i;i=e[i].nxt){
			ll t=e[i].to;
			if(t==pre)continue;
			dfs2(t,now);
			son++;
		}
		ans[now]=son;		
		return;
	}
	else if(vis[now]==1){
		ans[now]=0;
		return;
	}
	ll maxn=0,son=0;
	for(ll i=head[now];i;i=e[i].nxt){
		ll t=e[i].to;
		if(t==pre)continue;
		dfs2(t,now);
		son++;
		Ans+=ans[t];
		maxn=max(maxn,ans[t]);
	}
	Ans++;
	ans[now]=maxn+son;
}
void clear(){
	memset(head,0,sizeof head),tot=0;
	memset(ans,0,sizeof ans);
	memset(vis,0,sizeof vis);
}
void solve(){
	clear();
	ll n,m;
	scanf("%lld%lld",&n,&m);
	for(ll i=2;i<=n;i++)
		scanf("%lld",&fa[i]),add(fa[i],i);
	if(m==1){
		printf("%lld\n",n+1);
		return;
	}
	Ans=0;
	dfs(1,0);
	dfs2(1,0);
	Ans=Ans+1+ans[1];
	printf("%lld\n",Ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ll T;
	cin>>T;
	while(T--)solve();
	return 0;
} 
