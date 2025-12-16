#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
const ll N=2e5+10;
ll n;
ll fa[N];
vector<ll> g[N];
ll nums[N];
ll ress=0;
ll ans=0;
bool fl[20];
ll calc(ll x){
	memset(fl,0,sizeof fl);
	vector<ll> getres;
	for(auto y:g[x]){
		getres.pb(calc(y));
	}
	for(auto res:getres){
		for(int i=0;i<n;i++){
			if(res&(1<<i)){
				fl[i]=1;
			}
		}
	}
	fl[nums[x]]=1;
//	cout<<"\n"<<x<<","<<nums[x]<<":";
	for(int i=0;i<=n;i++){
//		cout<<fl[i]<<" ";
		if(!fl[i]){
			ress+=i;
			break;
		} 
	}
	ll res=0;
	for(int i=0;i<n;i++){
		res+=fl[i]*(1<<i);
	}
	return res;
}
void dfs(ll x){
	if(x==n){
		ress=0;
		calc(1);
		ans=max(ans,ress);
		return ;
	}
	for(int i=0;i<n;i++){
		nums[x+1]=i;
		dfs(x+1);
	}
}
int mian(){
	ll m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		g[i].clear();
	}
	ans=0;
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		g[fa[i]].pb(i);
	}
	dfs(0);
	cout<<ans<<"\n";
	return 0;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ll t;
	cin>>t;
	while(t--){
		mian();
	}	
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
