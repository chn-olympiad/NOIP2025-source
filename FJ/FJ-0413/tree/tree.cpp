#include<bits/stdc++.h>
#define ll long long 
using namespace std;
ll a,b,c,d,e,f;
ll deep[10000];
ll w[10000];
ll fa[10000];
vector<ll> g[10005];
ll si[100005];
ll son[100005];
ll h[100005];
void dfs0(ll x){
	si[x]=1;
	deep[x]=deep[fa[x]]+1;
	for(ll i=0;i<g[x].size();i++){
		ll u=g[x][i];
		dfs0(u);
		si[x]+=si[u];
		if(!son[x]||si[son[x]]<si[u]){
			son[x]=u;
		}
		h[x]=max(h[x],h[u]+1);
	}
	return ;
}
bool zz=0;
bool v[1000005];
ll dfs1(ll x,ll ans){
	ll daan=ans;
	v[x]=zz^1;
	for(ll i=0;i<g[x].size();i++){
		ll u=g[x][i];
		if(si[u]>h[u]&&zz==0){
			zz=1;
			ans=dfs1(u,0);
			zz=0;
			daan=max(daan,ans);
			continue;
		}
		ans=dfs1(u,daan);
		daan=max(daan,ans);
	}
	daan=max(daan,ans);
	w[x]=daan;
	return daan+1;
}
ll daan=0;
void dfs2(ll x){
	for(ll i=0;i<g[x].size();i++){
		ll u=g[x][i];
		dfs2(u);
	}
	if(si[x]>w[x]){
		daan+=w[x]+1;
	}
	return ;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ll T;
	cin>>T;
	while(T--){
		cin>>a>>b;
		for(int i=1;i<=a;i++){
			g[i].clear();
		}
		for(int i=2;i<=a;i++){
			cin>>fa[i];
			g[fa[i]].push_back(i);
		}
		deep[0]=-1;
		memset(w,0,sizeof(w));
		memset(si,0,sizeof(si));
		memset(son,0,sizeof(son));
		if(b==2){
			cout<<a+1<<"\n";
			continue;
		}
		dfs0(1);
		dfs1(1,0);
		daan=0;zz=0;
		dfs2(1);
//		for(int i=1;i<=a;i++){
//			cout<<w[i]<<" "<<si[i]<<" "<<h[i]<<"\n";
//		}
		cout<<daan<<"\n";
	}
	return 0;
}
