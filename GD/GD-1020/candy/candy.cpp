#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
const ll INF=1e16;
ll x[N],y[N];
int id[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(nullptr);
	ios::sync_with_stdio(false);
	
	ll n,m;cin>>n>>m;
	ll minn=INF;
	for(int i=1;i<=n;i++) {cin>>x[i]>>y[i];id[i]=i,minn=min(minn,x[i]+y[i]);}
	sort(id+1,id+n+1,[](int p,int q){return x[p]<x[q];});
	ll ans=0,sum=0;
	for(int i=1;i<=n;i++){
		if(sum>m) break;
		ans=max(ans,i-1+(m-sum)/minn*2); 
		sum+=x[id[i]];
	}
	if(sum<=m) ans=max(ans,n+(m-sum)/minn*2);
	cout<<ans<<'\n';
}
