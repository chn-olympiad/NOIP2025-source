#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,x,ans,c=0x3f3f3f3f3f3f3f3f,a[100005];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>x;
		c=min(c,a[i]+x);
	}
	sort(a+1,a+n+1);
	for(int i=0;i<=n;i++){
		a[i]+=a[max(i-1,0ll)];
		ans=max(ans,(m-a[i])/c*2+i);
	}
	cout<<ans;
	return 0;
}
