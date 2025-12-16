#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=1e5+5;
const ll inf=1e18;
int n;
ll m,a[MAXN],b[MAXN];
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	ll w=inf;
	for(int i=1;i<=n;++i) cin>>a[i]>>b[i],w=min(w,a[i]+b[i]);
	sort(a+1,a+n+1);
	ll z=m/w*2,s=0;
	for(int i=1;i<=n;++i) {
		s+=a[i];
		if(s<=m) z=max(z,i+(m-s)/w*2);
	}
	cout<<z<<"\n";
	return 0;
}
