#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,a,head[200005],to[200005],nxt[200005],ans,o,sum[80005],cnt,t;
bool fl[80005];
void add(ll u,ll v){
	nxt[++cnt]=head[u];
	head[u]=cnt;
	to[cnt]=v;
}
void dfs(ll u){
	for(int i=head[u];i;i=nxt[i]){
		ll v=to[i];
		if(fl[v])continue;
		fl[v]=1;
		dfs(v);
		sum[u]+=sum[v];
	}
	sum[u]++;
}
void bfs(ll u){
	if(!u)return;
	ll cv=0;
	for(int i=head[u];i;i=nxt[i]){
		ll v=to[i];
		if(fl[v])continue;
		fl[v]=1;
		if(sum[cv]<sum[v]){
			cv=v;
		}
	}
	ans+=sum[u];
	bfs(cv);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cnt=0;
		ans=0;
		fl[1]=1;
		for(int i=0;i<=n;i++){
			head[i]=0;
			sum[i]=0;
		}
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<n;i++){
			scanf("%lld",&a);
			add(i+1,a);
			add(a,i+1);
		}
		dfs(1);
		for(int i=2;i<=n;i++){
			fl[i]=0;
		}
		bfs(1);
		for(int i=1;i<=n;i++){
			fl[i]=0;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
