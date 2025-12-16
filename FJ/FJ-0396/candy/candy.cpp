#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
#define ll long long
ll n,m,ans,zzz;
class mysedge
{
public:
	ll jsk;
	ll oisk;
	ll moneytot;
	bool vis1=0;
	bool vis2=1;
}hana[100006];
bool mysort1(mysedge a,mysedge b)
{
	return a.moneytot<b.moneytot;
}
bool mysort2(mysedge a,mysedge b)
{
	return a.jsk<b.jsk;
}
bool mysort3(mysedge a,mysedge b)
{
	return a.oisk<b.oisk;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>hana[i].jsk>>hana[i].oisk;
		hana[i].moneytot=hana[i].jsk+hana[i].oisk;
	}
	sort(hana+1,hana+n+1,mysort1);
	ll minmoney1=hana[1].moneytot/2;
	ll minmoney2=hana[1].moneytot;
	sort(hana+1,hana+n+1,mysort2);
	for(int i=1;i<=n;i++)
	{
		if(hana[i].jsk<=minmoney1&&m>=hana[i].jsk)
		{
			ans++;
			m-=hana[i].jsk;
			hana[i].vis1=1;
			hana[i].vis2=0;
		}
		else
		{ 
			break;
		}
	}
	sort(hana+1,hana+n+1,mysort1);
	if(hana[1].vis1!=0&&m>=hana[1].oisk)
	{
		ans++;
		m-=hana[1].oisk;
		hana[1].vis1=0;
		hana[1].vis2=1;
	}
	ll pathaaa=m/minmoney2;
	ans+=pathaaa*2;
	zzz=m%minmoney2;
	sort(hana+1,hana+1+n,mysort3); 
	for(int i=1;i<=n;i++)
	{
		if((zzz>=hana[i].oisk&&hana[i].vis2==0)||(zzz>=hana[i].jsk&&hana[i].vis1==0))
		{
			ans++;
			break;
		}
	}
	cout<<ans;
	return 0;
}
