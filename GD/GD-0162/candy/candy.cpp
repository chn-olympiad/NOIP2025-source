#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1e5;
ll n,m,x[N+5],y[N+5],misum=1ll<<60;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>x[i]>>y[i];
		misum=min(misum,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	ll ans=m/misum*2,sum=0;
	for(int i=1;i<=n&&sum<=m;++i){
		sum+=x[i];
		ans=max(ans,i+(m-sum)/misum*2);
	}
	cout<<ans;
}
