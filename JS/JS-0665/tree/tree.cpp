#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define PLL pair<ll,ll>
const ll N=5e3+10;
const double alpha=0.999;
const double mn_T=1e-6;
ll t,n,m;
vector<ll> g[N];
ll mex(set<ll> s){
	ll res=0;
	for(auto it:s){
		if(it==res){
			res++;
		}
	}
	return res;
}
ll val[N];
ll mx;
ll p[N];
set<ll> st;
void dfs2(ll u,ll fa){
	st.insert(val[u]);
	for(auto v:g[u]){
		if(v==fa){
			continue;
		}
		dfs2(v,u);
	}
}
ll check(){
	ll res=0;
	for(ll i=1;i<=n;i++){
		st.clear();
		dfs2(i,p[i]);
		res+=mex(st);
	}
	return res;
}
ll nd[N];
void dfs(ll idx){
	ll u=nd[idx];
	if(idx>n){
		mx=max(mx,check());
		return;
	}
	for(ll i=0;i<val[p[u]];i++){
		val[u]=i;
		dfs(idx+1);
		val[u]=-1;
	}
}
ll dep[N];
void dfs3(ll u){
	dep[u]=dep[p[u]]+1;
	for(auto v:g[u]){
		if(v==p[u]){
			continue;
		}
		dfs3(v);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	srand(time(0));
	cin>>t;
	while(t--){
		cin>>n>>m;
		p[1]=0;
		val[0]=n;
		dep[0]=-1;
		for(ll i=1;i<=n;i++){
			g[i].clear();
		}
		for(ll i=2;i<=n;i++){
			cin>>p[i];
			g[i].push_back(p[i]);
			g[p[i]].push_back(i);
		}
		if(n<=7){
			dfs3(1);
			ll tmp=0;
			for(ll i=0;i<=m;i++){
				for(ll u=1;u<=n;u++){
					if(dep[u]==i){
						nd[++tmp]=u;
					}
				}
			}
			for(ll i=1;i<=n;i++){
				val[i]=-1;
			}
			mx=-1e18;
			dfs(1);
			cout<<mx<<"\n";
			continue;
		}
		for(ll i=1;i<=n;i++){
			val[i]=n-1;
		}
		double T=1e9;
		ll now=check();
		while(T>mn_T){
			ll old_idx=rand()%n+1;
			ll old=val[old_idx];
			val[old_idx]=rand()%max(1ll,val[p[old_idx]]);
			ll new_ans=check();
			if(new_ans>now){
				now=new_ans;
			}
			else{
				ll delta=now-new_ans;
				if(exp(-delta/T)<=rand()/RAND_MAX){
					now=new_ans;
				}
				else{
					val[old_idx]=old;
				}
			}
			T*=alpha;
		}
		cout<<now<<"\n";
	}
	return 0;
}