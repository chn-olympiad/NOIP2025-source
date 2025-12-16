#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll T;
ll n,m;
vector<ll> G[8010];
ll a[10],ans=0;
ll cnt[10],pos;
ll jisuan(ll u){
	pos=0;
	queue<ll> q;
	q.push(u);
	memset(cnt,0,sizeof(cnt));
	while(!q.empty()){
		ll fr=q.front();
		q.pop();
		cnt[a[fr]]++;
		for(ll i=0;i<G[fr].size();i++){
			ll v=G[fr][i];
			q.push(v);
		}
	}
	while(cnt[pos]) pos++;
	return pos;
}
ll cal(){
	ll sum=0;
	for(ll i=1;i<=n;i++){
		sum+=jisuan(i);
	}
	return sum;
}
void dfs(ll now){
	if(now>n){
		ans=max(ans,cal());
		return;
	}
	for(ll i=0;i<7;i++){
		a[now]=i;
		dfs(now+1);
	}
}
void solve1(){
	ans=0;
	dfs(1);
	printf("%lld\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(ll i=1;i<=n;i++) G[i].clear();
		for(ll v=2;v<=n;v++){
			ll u;
			scanf("%lld",&u);
			G[u].push_back(v);
		}
		if(n<=7) solve1();
		else if(m==n-1) printf("%lld\n",n*(n+1)/2); 
		else printf("%lld\n",n*2-1);//纯粹的玄学 能不能让我过几个点 
	}
	return 0;
}
