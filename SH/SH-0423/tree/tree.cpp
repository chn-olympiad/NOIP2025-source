#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=8009;
ll n,m,p[N],cnt[N][N];
vector<ll>sn[N];
ll dfs(ll u){//
	return 0;
}
int main(){
	freopen("tree.in","r",stdin);//
	freopen("tree.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	ll T;cin>>T;while(T--){
		cin>>n>>m;
		for(ll i=1;i<=n;i++){
			sn[i].clear();sc[i]=1;mex[i]=0;
		}
		for(ll i=2;i<=n;i++){
			cin>>p[i];sn[p[i]].push_back(i);
		}
		if(m==2){cout<<n+1<<"\n";continue;}//
		cout<<dfs(1)<<"\n";
	}
	return 0;
}
