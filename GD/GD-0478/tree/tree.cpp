#include<bits/stdc++.h>
using namespace std;
#define ll int
ll t,n,m,a[100005],res,ans,son[100005],sz[100005];
vector<ll>e[100005];
set<ll>st;
void init(ll now){
	sz[now]=1;
	for(auto i:e[now]) {
		init(i);
		sz[now]+=sz[i];
		if(sz[i]>sz[son[now]]) son[now]=i;
	}
}
void gogogo(ll now){
	st.insert(a[now]);
	for(auto i:e[now]) gogogo(i);
}
void sol(ll now,ll bo){
	for(auto i:e[now]) if(i!=son[now])
	sol(i,0);
	if(son[now])
	sol(son[now],1);
	for(auto i:e[now]) if(i!=son[now]) gogogo(i);
	st.insert(a[now]);
	ll pre=0;
	for(auto i:st) 
	if(i!=pre){
		break;
	} else pre++;
	res+=pre;
	if(!bo)
	st.clear();
}
void dfs(ll now){
	if(now==n+1) {
		res=0;
		sol(1,0);
		st.clear();
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<=n;i++) 
	a[now]=i,dfs(now+1);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=2,f;i<=n;i++)cin>>f,e[f].push_back(i);
		init(1);
		dfs(1);
		memset(sz,0,sizeof(sz));
		memset(son,0,sizeof(son));
		cout<<ans<<"\n";
	}
}
