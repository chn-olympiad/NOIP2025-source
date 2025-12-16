//think TWICE, code ONCE
#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define up(l,r,i) for(int i=(l);i<=(r);++i)
#define sz(x) (int)(x.size())

ll n,m,p[8007],ans;
vector<int> G[8007];
ll val[8007];

inline ll mex(set<ll> s){
	up(0,sz(s),i){
		if(s.find(i)==s.end())return i;
	}
	return sz(s);
}

inline pair<ll,set<ll> > calc(ll u,ll fa){
	set<ll> _s;
	ll ret=0;
	//cout<<val[n]<<' '<<u<<' '<<fa<<'\n';
	if(G[u].size()==1&&u!=1){
		_s.insert(val[u]);
		if(val[u]==0)return make_pair(1,_s);
		return make_pair(0,_s);
	}
	for(auto v:G[u]){
		if(v==fa)continue;
		auto qwq=calc(v,u);
		ret+=qwq.first;
		for(auto x:qwq.second)_s.insert(x);
		//_s.insert(val[v]);
	}
	_s.insert(val[u]);
	return make_pair(mex(_s)+ret,_s);
}

void dfs(ll p){
	if(p==n+1){
		ll res=calc(1,0).first;
		/*if(res==24){
			up(1,n,i)cout<<val[i]<<" \n"[i==n];
		}*/
		ans=max(ans,res);
		return;
	}
	up(0,n-1,i){
		val[p]=i;
		dfs(p+1);
	}
	val[p]=0;
}

inline void solve(){
	cin>>n>>m;ans=0;
	//n=7,m=2;val[1]=3,val[2]=1,val[3]=1,val[4]=0,val[5]=0,val[6]=2,val[7]=0;
	up(1,n,i)G[i].clear();
	up(2,n,i)cin>>p[i],G[i].push_back(p[i]),G[p[i]].push_back(i);
	dfs(1);
	//p[2]=1,p[3]=1,p[4]=p[5]=p[6]=2,p[7]=3;
	//up(2,n,i)G[i].push_back(p[i]),G[p[i]].push_back(i);
	//ans=calc(1,0).first;
	cout<<ans<<'\n';
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	//ios::sync_with_stdio(0);cin.tie(0);
	int tc;cin>>tc;
	while(tc--){
		solve();
	}
}
//g++ a.cpp -o a -std=c++14 -Wall -Wextra -Wconversion -Wshadow

