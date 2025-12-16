#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll N=100009,M=1e18+9,INF=1e18+9;
ll n,m;
ll min_xy=INF;
ll x[N],y[N];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		min_xy=min(min_xy,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	ll sum=0,ans=0;
	for(ll k=0;k<=n;k++){
		sum+=x[k];
		if(m-sum<0)break;
		ll res=k+(m-sum)/min_xy*2;
		ans=max(ans,res);
	}
	cout<<ans<<endl;
	return 0;
}
