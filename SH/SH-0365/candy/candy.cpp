#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll N=100005;
ll n,m,a[N],x[N],y[N],t;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(ll i=1;i<=n;++i){
		cin>>x[i]>>y[i];
		a[i]=x[i];
	}
	t=x[1]+y[1];
	for(ll i=2;i<=n;++i){
		t=min(t,x[i]+y[i]);
	}
	sort(a+1,a+1+n);
	ll ans=(m/t)*2,s=0;
	for(ll i=1;i<=n;++i){
		s+=a[i];
		if(s>m)break;
		ans=max(ans,i+((m-s)/t)*2);
	}
	cout<<ans<<"\n";
	return 0;
}
