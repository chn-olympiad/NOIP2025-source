#include<bits/stdc++.h>
#define N 8002
using namespace std;
typedef long long ll;
ll t,n,m,p[N],ans,a[N];
void dfs(ll k){
	if(k>n){
		ll sum=0,mex[7];
		for(ll i=1;i<=n;++i){
			bool v[N];
			fill(v,v+n+1,0);
			for(ll j=1;j<=n;++j){
				ll node=j;
				for(ll l=1;l<=m;++l){
					bool g=0;
					if(node==i){
						v[a[j]]=1;
						g=1;
						break;
					}
					node=p[node];
					if(g||!node)break;
				}
				if(node==i)v[a[j]]=1;
			}
			for(ll j=0;j<=n;++j)
				if(!v[j]){
					sum+=j;
					mex[i]=j;
					break;
				}
		}
		ans=max(ans,sum);
		return;
	}
	for(ll i=0;i<n;++i){
		a[k]=i;
		dfs(k+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		ans=0;
		vector<ll> son[N];
		cin>>n>>m;
		for(ll i=2;i<=n;++i)cin>>p[i];
		if(m==1)cout<<n+1<<'\n';
		else{
			dfs(1);
			cout<<ans<<'\n';
		}
	}
	return 0;
}
