#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,a[100005],x,m,minn=1e18,ans;
signed main(){
	freopen("candy.in","r",stdin); 
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>x;
		x+=a[i];
		minn=min(x,minn);
	}
	sort(a+1,a+n+1);
	ans=(m/minn)*2;
	for(int i=1;i<=n;i++){
		m-=a[i];
		if(m<0) break;
		ans=max(ans,i+(m/minn)*2);
	}
	cout<<ans<<endl;
} 
