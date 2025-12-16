#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,v=1e18,a[100005],ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1,x;i<=n;i++) scanf("%lld %lld",&a[i],&x),v=min(v,a[i]+x);
	sort(a+1,a+n+1);
	for(int i=0;i<=n;m-=a[++i]) if(m>=0) ans=max(ans,i+m/v*2);
	cout<<ans;
} //ez
