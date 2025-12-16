#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N 8005
ll T,n,m;
ll FA[N],color[N];
vector<ll>g[N];
bitset<805>bit[N];
ll ans,answer;
void dfs(ll u){
	for(ll to:g[u]){
		dfs(to);
		bit[u]|=bit[to];
	}
	bit[u][color[u]]=1;
	for(ll k=0;k<=n;k++){
		if(bit[u][k]==0){
			ans+=k;
			return;
		}
	}
}
void work(){
	ans=0;
	for(ll i=1;i<=n;i++)bit[i].reset();
	dfs(1);
	answer=max(answer,ans);
}
void ddd(ll u){
	if(u==n+1){
		work();
		return;
	}
	for(ll i=0;i<=n;i++){
		color[u]=i;
		ddd(u+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(ll i=2;i<=n;i++){
			cin>>FA[i];
			g[FA[i]].push_back(i);
		}
		answer=0;
		ddd(1);
		cout<<answer<<endl;
		for(ll i=1;i<=n;i++)g[i].clear();
	}
	return 0;
}
