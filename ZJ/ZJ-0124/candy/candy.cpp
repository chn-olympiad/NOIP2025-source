#include <bits/stdc++.h>
using namespace std;

const int N=1000011;
long long a[N],b[N],n,m,ans,mi;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);

	cin>>n>>m;
	for (int i=1;i<=n;++i) cin>>a[i]>>b[i];
	mi=1e18;
	for (int i=1;i<=n;++i) mi=min(mi,a[i]+b[i]);
	sort(a+1,a+n+1);

	ans=m/mi*2;
	for (int i=1;i<=n;++i){
		m-=a[i];
		if (m<0) break;
		ans=max(ans,i+m/mi*2);
	}

	cout<<ans<<'\n';

	return 0;
}