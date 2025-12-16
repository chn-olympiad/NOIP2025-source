#include<iostream>
#include<vector>
#include<cstring>
#include<stdio.h>
using namespace std;
#define ll long long
#define N 8008
ll t,n,m,f[N],sonsize[N],d[N],ans;
vector<ll> v[N];
inline ll maxll(ll a,ll b){
	return (a>b?a:b);
}
ll dfs(ll x){
	sonsize[x]=1;
	for(ll i=0;i<v[x].size();i++){
		d[v[x][i]]=d[x]+1;
		sonsize[x]+=dfs(v[x][i]);
	}
	return sonsize[x];
}
namespace f1{
	void dfs(ll x){
		ll t=0;
		for(ll i=0;i<v[x].size();i++){
			dfs(v[x][i]);
			t=maxll(t,sonsize[v[x][i]]);
		}
		ans+=t;
		return;
	}
	inline void solution(){
		dfs(1);
		ans+=sonsize[1];
		cout<<ans<<endl;
		return;
	}
}
namespace f2{
	ll dp[N],dps[N];
	void dfs(ll x){
		if(v[x].size()){
			ll t=0,mx=0,mxd;
			for(ll i=0;i<v[x].size();i++){
				dfs(v[x][i]);
				if(mx<dp[v[x][i]]){
					mx=dp[v[x][i]];
					mxd=i;
				}
				dps[x]+=dps[v[x][i]];
			}
			dp[x]=dp[v[x][mxd]]+1;
//			cout<<x<<' '<<dp[x]<<' '<<dps[x]<<'|'<<endl;
			for(ll i=0;i<v[x].size();i++){
				if(i!=mxd && dp[v[x][i]]<d[x]*sonsize[v[x][i]]){
					dp[x]+=sonsize[v[x][i]];
					dps[x]-=dps[v[x][i]];
//					cout<<"("<<v[x][i]<<endl;
				}
			}
			dps[x]+=dp[x];
//			cout<<' '<<dp[x]<<' '<<dps[x]<<'|'<<v[x][mxd]<<endl;
		}
		else{
			dp[x]=1;
			dps[x]=1;
		}
		return;
	}
	inline void solution(){
		memset(dp,0,sizeof(dp));
		memset(dps,0,sizeof(dps));
		dfs(1);
//		cout<<":"<<endl;
//		for(ll i=1;i<=n;i++){
//			cout<<i<<' ';
//		}
//		cout<<endl;
//		for(ll i=1;i<=n;i++){
//			cout<<dp[i]<<' ';
//		}
//		cout<<endl;
//		for(ll i=1;i<=n;i++){
//			cout<<dps[i]<<' ';
//		}
//		cout<<endl;
		cout<<dps[1]<<endl;
		return;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	for(ll e=1;e<=t;e++){
		for(ll i=1;i<=n;i++){
			v[i].clear();
		}
		memset(f,0,sizeof(f));
		memset(sonsize,0,sizeof(sonsize));
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(ll i=2;i<=n;i++){
			scanf("%lld",&f[i]);
			v[f[i]].push_back(i);
		}
//		for(ll i=1;i<=n;i++){
//			cout<<i<<':';
//			for(ll j=0;j<v[i].size();j++){
//				cout<<v[i][j]<<' ';
//			}
//			cout<<endl;
//		}
		d[1]=1;
		dfs(1);
//		for(ll i=1;i<=n;i++){
//			printf("%lld ",sonsize[i]);
//		}
//		cout<<endl;
//		for(ll i=1;i<=n;i++){
//			printf("%lld ",d[i]);
//		}
//		cout<<endl;
		if(m<=2){
			f1::solution();
		}
		else{
			f2::solution();
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
