#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5,inf=1e18;
int n,m,ans,minn=inf,x[N],s,mins;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
		int y;
		scanf("%lld%lld",&x[i],&y);
		minn=min(minn,x[i]+y);
	}
	ans=mins=m/minn*2;
	m%=minn;
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++){
		s+=x[i];
		int dels=max(0ll,(s+minn-m-1)/minn);
		if(dels>ans) break ;
		ans=max(ans,mins-dels*2+i);
	}
	cout<<ans;
    return 0;
}
