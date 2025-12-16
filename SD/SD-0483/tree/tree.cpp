#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e4+10;
ll t,n,m,siz[N],ans,fa[N],w[N],sum;
vector<ll> d[N];
set<ll> st[N];
void init(){
	for(ll i=1;i<=n;i++){
		d[i].clear(); 
		siz[i]=0;
		fa[i]=0;
	}
	ans=0;
}
void dfs(ll x){
	siz[x]=1;
	for(ll i=0;i<d[x].size();i++){
		ll td=d[x][i];
		dfs(td);
		siz[x]+=siz[td]; 
	}
}
void check(ll x){
	for(ll i=0;i<d[x].size();i++){
		check(d[x][i]);
	}
	st[x].insert(w[x]);
	for(ll i=0;i<d[x].size();i++){
		ll td=d[x][i];
		for(auto it=st[td].begin();it!=st[td].end();it++){
			st[x].insert(*it);
		}
	}
	for(ll i=0;i<=n;i++){
		if(st[x].find(i)==st[x].end()){
			sum+=i;
			break;
		}
	}
}
void ddfs(ll id){
	if(id==n+1){
		sum=0;
		for(ll i=1;i<=n;i++) st[i].clear();
		//cout<<"?";
		check(1);
		ans=max(ans,sum);
		return ;
	}
	for(ll i=0;i<siz[fa[id]];i++){
		w[id]=i;
		ddfs(id+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		init();
		for(ll i=2;i<=n;i++){
			scanf("%lld",&fa[i]);
			d[fa[i]].push_back(i);
		}
		dfs(1);
		fa[1]=0;
		siz[0]=siz[1];
		ddfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
