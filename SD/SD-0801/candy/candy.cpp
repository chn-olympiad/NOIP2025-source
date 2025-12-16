#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int a[1000009],b[1000009],c[1000009],ans,sum;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		c[i]=a[i]+b[i];
	}
	sort(a+1,a+n+1);
	sort(c+1,c+n+1);
	ans=(m/c[1])*2;
	for(int i=1;i<=n;i++)
	{
		sum+=a[i];
		if(sum>m)
		{
			break;
		}
		ans=max(ans,((m-sum)/c[1])*2+i);
	}
	cout<<ans<<'\n';
	return 0;
} 
