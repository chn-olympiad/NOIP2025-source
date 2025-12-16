#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll N=8010;
ll T,n,m,p[N],v[N],f[N],s;
vector<ll>t[N];
void dfs(ll a){
	if(t[a].empty())
		s+=!v[a];
	else s+=v[a]+1;
	for(auto i:t[a]){
		dfs(i);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--){
		s=0;
		for(ll i=1;i<=n;i++)
			t[i].clear();
		memset(v,0,sizeof(v));
		memset(f,0,sizeof(f));
		scanf("%lld%lld",&n,&m);
		for(ll i=2;i<=n;i++){
			scanf("%lld",&p[i]);
			t[p[i]].push_back(i);
		}
		for(ll i=n;i>=1;i--){
			v[i]=max(f[p[i]],f[i]);
			f[i]=max(f[i],v[i]);
			f[p[i]]=max(f[p[i]],f[i])+1;
		}
		dfs(1);
		printf("%lld\n",s);
	}
	return 0;
}
