#include<bits/stdc++.h>
using namespace std;
long long n,m,s,a[1000005],b,ans,x=1e18;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i]>>b,x=min(x,a[i]+b);
	sort(a+1,a+n+1),ans=(m/x)*2;
	for(int i=1;i<=n;i++){
		s+=a[i];
		if(s<=m)ans=max(ans,((m-s)/x)*2+i);
	}
	cout<<ans;
	return 0;
}

