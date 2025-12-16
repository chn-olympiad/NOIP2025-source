#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll od[100004],db[100004];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m,mx=0,ss=0,sm=0;
	cin>>n>>m;
	for(ll i=1;i<=n;++i)
	{
		scanf("%ld%ld",&od[i],&db[i]);
	}
	if(n==1)
	{
		ll t=m/(od[1]+db[1]);
		ll s=m-t*(od[1]+db[1]);
		t*=2;
		if(s>=od[1])
			t++;
		cout<<t;
		return 0;
	}
	ll s=0,minn=1e18+1;
	for(ll i=1;i<=n;++i)
	{
		if(minn>od[i]+db[i])
		{
			s=i,minn=od[i]+db[i];
		}
		else if(minn==od[i]+db[i])
		{
			if(db[s]>db[i])
				s=i,minn=od[i]+db[i];
		}
	}
	ll bu=od[s];int tt=0;
	sort(od+1,od+n+1);
	for(ll i=1;i<=n&&od[i]<=db[s];++i)
	{
		if(od[i]!=bu||tt)
		{	ss+=od[i];
			mx++;
			if(ss>m)
			{
				mx--;
				ss-=od[i];break;
			}
		}
		if(od[i]==bu)
			tt=1;
	}
	if(ss<m)
	{
		ll t=m-ss;
		ll sm=(t)/(bu+db[s]);
		ll kk=t-sm*(bu+db[s]);
		sm=sm*2;
		if(kk>=0)
		{
			for(ll i=mx+1;i<=n;++i)
			{
				if(tt)
				{
					if(bu<=od[i])
					{
						if((kk-bu)>=0)
						{
							kk-=bu;
							--i;
							mx++;
						}
						else
						{
							break;
						}
					}
				}else
				{
				kk-=od[i];
				mx++;
				if(kk<0)
				{
					mx--;
					kk+=od[i];
					break;
				}
				}
			}
		}
		cout<<sm+mx;
	}
	else
		cout<<mx;
	return 0;
}
