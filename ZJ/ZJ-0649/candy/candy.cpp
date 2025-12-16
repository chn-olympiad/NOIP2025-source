#include <bits/stdc++.h>
using namespace std;
int n,a[101000][3],now[100100],now1[100100];
long long m,minn=1e18,ans=0;
long long x1,x2;
int ip;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++)
	{
		cin>>a[i][0]>>a[i][1];
		now[i]=a[i][0];
		a[i][2]=a[i][0]+a[i][1];
		if(minn>=(1ll*a[i][2])){
			x1=a[i][0];
			x2=a[i][1];
			ip=i;
			minn=(1ll*a[i][2]);
		}
//		minn=min(minn,(1ll*a[i][2]));
	}
	if(a[ip][0]>a[ip][1])
	{
		
		m-=a[ip][0];
		now[ip]=a[ip][1];
		swap(a[ip][0],a[ip][1]);
		swap(x1,x2);
		ans++;
	}
//	cout<<m<<a[ip][0]<<a[ip][1]<<endl;
	sort(now,now+n);
	for(int i=0;i<n;i++)
	{
//		cout<<now[i]<<"\n";
		now1[i]=now[i];
	}
	for(int i=0;i+2<n;i+=2)
	{
//		cout<<now[i];
		if(1ll*(1ll*now[i]+1ll*now[i+1])<minn)
		{
			m-=1ll*now[i];
			m-=1ll*now[i+1];
			now[i]=a[i][1];
			now[i+1]=a[i+1][1];
			ans+=2;
//			cout<<m<<endl;
			continue;
		}
		else
		{
			if(now[i]+now[i]<=minn)
			{
				m-=now[i];
				now[i]=a[i][1];
				if(i==ip)swap(x1,x2);
				ans++;
			}
			if(i>ip)swap(x1,x2);
			break;
		}
	}
	ans+=((long long)(m/minn))*2*1ll;
	m-=((long long)(m/minn))*minn*1ll;
	sort(now,now+n);
	int i=0;
	while(now[i]<=m)
	{
		m-=now[i];
		ans++;
		i++;
	}
	if(x1<=m)
	{
		m-=x1;
		ans++;
	}
	cout<<ans<<endl;
}
/*
BY QI_HEI_XIA
WZHS
IT MAY BE THE LAST TIME TO SEE YOU
*/
