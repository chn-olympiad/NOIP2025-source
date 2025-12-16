#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=8e3+10;
ll T,n,m,ans;
vector<ll> road[N];
ll size[N],val[N],add[N];
bool is_first=1;
void dfs(ll u){
	size[u]=1;
//	cout<<road[u].size()<<"\n";
//	if(road[u].size()==0){
//		add[u]=1;
////		if(is_first){
////			val[u]=1;
////			add[u]=0;
////			ans++;
////			is_first=0;
////		}
//		return;
//	}
	ll lns=0;
	for(auto v:road[u]){
		dfs(v);
		size[u]+=size[v];
		if(add[v]==0) lns=max(lns,val[v]);
		val[u]+=add[v];
	}
	if(lns==0){
		lns++;
	}
	val[u]+=lns+1;
//	cout<<u<<" "<<val[u]<<"\n";
	if(val[u]<=size[u]){
		val[u]=0;
		add[u]=size[u];
	}
	ans+=val[u];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>T;
	while(T--){
		for(ll i=1;i<=n;i++){
			road[i].clear();
			size[i]=0;
			val[i]=0;
		}
		is_first=1;
		cin>>n>>m;
//		cout<<n<<m<<"\n";
		for(ll i=2;i<=n;i++){
			ll lns;
			cin>>lns;
			road[lns].push_back(i);
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
