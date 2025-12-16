#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
ll a[N];
int n;ll m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int tot=0;
	ll mn=2e18;
	for(int i=1;i<=n;++i){
		ll x,y;scanf("%lld%lld",&x,&y);
		a[i]=x,mn=min(mn,x+y);
	}
	sort(a+1,a+n+1);
	ll mx=0;ll s=0;
	for(int i=0;i<=n;++i){
		s+=a[i];
		ll t=m-s;
		if(t<0)continue;
		t/=mn;
		mx=max(mx,i+t*2);
	}
	cout<<mx;
}