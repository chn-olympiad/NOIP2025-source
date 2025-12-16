#include <bits/stdc++.h>
using namespace std;
pair<long long,int> a[200010];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	long long n,m,i,x,y,z,ans=0,f=0,l=0,l2=0;
	cin>>n>>m;
	for(i=1;i<=n;i++)
	{
		cin>>x>>y;
		a[i*2-1]=make_pair(x*2,1);
		a[i*2]=make_pair(x+y,0);
	}
	sort(a+1,a+n+n+1);
	for(i=1;i<=n+n;i++)
	{
		x=a[i].first;
		y=a[i].second;
		if(y)
		{
			x/=2;
			if(!f)
				l=x;
			else if((l+x)>l2)
			{
				if((m+l)<l2)
					break;
				ans++;
				m-=l2-l;
				break;
			}
			if(m<x)
				break;
			m-=x;
			ans++;
		}
		else if(!f)
		{
			f=1;
			l2=x;
			z=(m/x);
			ans+=z*2;
			m-=z*x;
		}
	}
	cout<<ans;
	return 0;
}
