#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int n;
ll m;

ll a[100005],b[100005];

ll minv=1e18;

ll pre[100005];

ll cnt;

ll ans;

int main(){
	ios::sync_with_stdio(0);
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	
	for(int i=1;i<=n;++i) cin>>a[i]>>b[i],minv=min(minv,a[i]+b[i]);
	
	sort(a+1,a+n+1);
	
	for(int i=1;i<=n;++i) pre[i]=pre[i-1]+a[i];
	
	cnt=max((m-pre[n])/minv,0ll);
	
	for(ll i=m/minv,j=1;i>=cnt;--i){ // [1,j) done
		ll last=m-i*minv;
		while(j<=n&&pre[j]<=last) ++j;
		ans=max(ans,i*2+j-1);
	}
	
	cout<<ans<<endl;
	
	return 0;
}
