#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,x[100010],y[100010],minl=1e18,sum,ans,s;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>x[i]>>y[i],minl=min(minl,x[i]+y[i]);
	ans=sum=m/minl*2;m%=minl;
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++){
		s+=x[i];
		int t=(s-m+minl-1)/minl;
		if(t*2<=i)ans=max(ans,sum-t*2+i);
		//m+t*minl>=s,t>=(s-m)/minl
	}
	cout<<ans;
 } 
