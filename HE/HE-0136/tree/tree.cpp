#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e4+5;
ll t,n,m,p[N],a[N],ans,cur;
vector<ll> v[N];
map<ll,bool> mp;
void dfs1(ll u){
	mp[a[u]]=1;
	for(auto it:v[u]){
		dfs1(it);
	}
	return ;
}
void dfs(ll j,ll num){
	if(j>n){
		ll res=0;
		mp.clear();
		dfs1(1);
		for(ll i=1;i<=n;i++){
			for(ll j=0;j<=m;j++){
				if(mp.count(j)==0){
					res+=j;
					break;
				}
			}
		}
		ans=max(ans,res);
		return ;
	}
	for(ll i=num;i>=0;i--){
		a[j]=i;
		dfs(j+1,i);
	}
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		ans=cur=0;
		cin>>n>>m;
		for(ll i=2;i<=n;i++){
			cin>>p[i];
			v[p[i]].push_back(i);
		}
		dfs(1,m);
		cout<<ans-1<<"\n";
		for(ll i=1;i<=n;i++){
			v[i].clear();
		}
	}
	return 0;
}
