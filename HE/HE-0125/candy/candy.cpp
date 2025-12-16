//!noip@Nov29,2025:dream 
#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
long long ans=0;
long long x[100005],y[100005];
long long zong=2e10;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		zong=min(zong,x[i]+y[i]);
		x[i]*=2;
	}
	sort(x+1,x+1+n);
	for(int i=1;m>=x[i]/2&&i<=n&&x[i]<=zong;i++)
	{
		ans++;
		m-=x[i]/2;
	}
	ans+=m/zong*2;
	cout<<ans;
	//cout<<"freopen!";
	return 0;
}
