#include <bits/stdc++.h>
using namespace std;

#define ll long long
const int N=1e5+5;
ll a[N<<2],p[N];
ll n,m,cnt=0,ans;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> n >> m;
	ll minn=LLONG_MAX;
	for(int i=1;i<=n;i++){
		cin >> a[(i<<1)] >> a[(i<<1|1)];
		p[i]=a[i<<1];
		minn=min(minn,a[(i<<1)]+a[(i<<1|1)]);
	}
	sort(p+1,p+1+n);
	ll sum=0;
	ans=max(ans,m/minn*2ll);
	for(int i=1;i<=n;i++){
		sum+=p[i];
		ans=max(ans,i+(m-sum)/minn*2ll);
	}
	cout<<ans;
	return 0;
}
