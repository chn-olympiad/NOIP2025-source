#include<bits/stdc++.h>
using namespace std;
#define sc cerr
#define qlog(x) {sc<<#x<<" = "<<(x)<<"\n";}
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define irep(i,l,r) for(int i=(l);i>=(r);i--)
#define qloga(a,l,r) {sc<<#a<<" :"; rep(I,l,r){sc<<a[I]<<" ";} sc<<"\n";}
#define qlogb(a,l,r) {sc<<#a<<" :"; rep(I,l,r){if(a[I]<-99999999)sc<<"-inf"; else sc<<a[I]<<" ";} sc<<"\n";}
#define qlogSTL(a) {sc<<#a<<" :"; for(auto I:a){sc<<I<<" ";} sc<<"\n";}
typedef long long ll;

int n,m;
vector<int> to[8009];
int val[8009];
ll ans=-9e18;

int x[8000];

ll Dfs(int u){
	x[u]=(1<<val[u]);
	ll ans=0;
	for(int v:to[u]){
		ans+=Dfs(v);
		x[u]|=x[v];	
	}

	rep(i,0,9)if(!(x[u]>>i&1))return i+ans;
	return ans;
}

ll check(){
	return Dfs(1);			
}

void dfs(int u){
	if(u>n){
		ans=max(ans,check());
		return;
	}
	rep(i,0,n){
		val[u]=i;
		dfs(u+1);
	}
}

void solve(){
	dfs(1);	
	cout<<ans<<"\n";
}

void input_and_solve(){
	cin>>n>>m;
	rep(v,2,n){
		int u; cin>>u;
		to[u].push_back(v);
	}
	solve();
}
void clear_arr(){
	rep(u,1,n)to[u].clear();
}

signed main(){
	ios::sync_with_stdio(0); cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	int T; cin>>T;
	while(T--){
		input_and_solve();
		clear_arr();
	}
}

