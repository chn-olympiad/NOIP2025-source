#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
typedef long long ll;
ll a[N],b[N],c[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	ll m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		c[i]=a[i]+b[i];
	}
	sort(c+1,c+n+1);
	sort(a+1,a+n+1);
	ll ans=0;
	for(int i=1;i<=n;i++)a[i]+=a[i-1];
	for(int i=0;i<=n;i++){
		if(m<a[i])continue;
	    ll k=(m-a[i])/c[1];
	    ans=max(ans,k*2+i);
	}
	cout<<ans;
	return 0;
}