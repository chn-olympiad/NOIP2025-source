#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans,val[200005];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1,x,y;i<=n;i++)
	{
		cin>>x>>y;
		val[2*i-1]=(x+y)*2+1;
		val[2*i]=x*4;
	}
	sort(val+1,val+2*n+1);
	for(int i=1;i<=2*n;i++)
	{
		if(val[i]&1)
		{
			ans+=m/(val[i]/2)*2;
			m%=(val[i]/2);
		}
		else if(m>=val[i]/4)
		{
			ans++;
			m-=val[i]/4;
		}
	}
	cout<<ans<<'\n';
}
//!noip@Nov29,2025:dream
//8:34 finished
//8:38 false way to solve
//8:39 finished again
//8:42 1 difference to the answer in last sample
//8:43 pass the last sample
