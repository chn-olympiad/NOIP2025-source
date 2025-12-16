#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll T;
ll n,m;
ll x;
vector<ll> v[8888];
ll a[8888];
ll dfs(ll id){
	if(v[id].size()==0){
		a[id]=1;
		return 1;
	}
	ll sum=0;
	for(auto i:v[id]){
		sum+=dfs(i);
	}
	a[id]=sum+1;
	return sum+1;
}
ll solve(ll id){
	if(v[id].size()==0)return 1;
	ll maxx=0;
	ll sum=a[id];
	ll t;
	for(auto i:v[id]){
		if(maxx<a[i]){
			maxx=a[i];
			t=i;
		}
	}
	sum+=solve(t);
	return sum;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		memset(a,0,sizeof a);
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>x;
			v[x].push_back(i);
		}
		dfs(1);
		cout<<solve(1)<<"\n";
		for(int i=1;i<=n;i++){
			while(v[i].size()>0)v[i].pop_back();
		}
	}
	return 0;
}
