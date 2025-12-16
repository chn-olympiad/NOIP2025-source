#include<bits/stdc++.h>
using namespace std;
long long n,m,mm,s,ss,x[100001],y[100001],hb,qi;
long long he[100001],hmi=1000001000,hx=1000001000;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);mm=m;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x[i],&y[i]);
		he[i]=x[i]+y[i];
		hmi=min(he[i],hmi);
		if(hmi==he[i])
		{
			hx=min(hx,x[i]);
			if(hmi%2==1)
			hb=hmi/2+1;
			else
			hb=hmi/2;
		}
		
	}
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++)
	{
		if(x[i]<hb&&m>=x[i])
		{
			m-=x[i];
			s++;
		}
		else
		{
			qi=i;
			break;
		}
	}
	s+=(m/hmi)*2;
	m=m%hmi;
	for(int i=qi+1;i<=n;i++)
	{
		if(x[i]<=hb&&m>=x[i])
		{
			m-=x[i];
			s++;
		}
	}
	ss+=(mm/hmi)*2;
	mm=mm%hmi;
	for(int i=1;i<=n;i++)
	{
		if(x[i]<=hb&&mm>=x[i])
		{
			mm-=x[i];
			ss++;
		}
	}
	cout<<max(s,ss);
	return 0;
}
