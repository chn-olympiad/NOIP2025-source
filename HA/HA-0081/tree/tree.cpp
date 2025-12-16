#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define foru(a,b,c) for(ll a=b;a<=c;a++)
#define ld long double
#define dot(x) fixed<<setprecision(x)

ll t,n,m,dep[8005],fa[8005],ans,val[8005],cnt[8005];
bool bj[8005],lf[8005];
vector<vector<ll> >e(8005);

void dfs(ll u){
	dep[u]=dep[fa[u]]+1;
	if(e[u].empty()){
		lf[u]=1;
		return;
	}
	for(auto v:e[u]){
		dfs(v);
	}
}

void dfs2(ll u){
	if(lf[u]){
		val[u]=cnt[fa[u]]++;
		return;
	}
	ll ma=-1e9,ok=0;
	for(auto v:e[u]){
		dfs2(v);
		if(lf[v])ok=1;
		ma=max(ma,val[v]);
	}
	val[u]=ma+1;
	if(ok)ans++;
	ans+=val[u]+1;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>t;
	dep[0]=-1;
	while(t--){
		cin>>n>>m;
		foru(i,1,n){
			e[i].clear();
			lf[i]=0;
			cnt[i]=0;
		}
		ans=0;
		foru(i,2,n){
			cin>>fa[i];
			e[fa[i]].push_back(i);
		}
		dfs(1);
		dfs2(1);
		cout<<ans<<"\n";
	}
	return 0;
}
