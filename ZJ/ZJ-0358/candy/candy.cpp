#include<bits/stdc++.h>
using namespace std;
#define ll long long
struct ly{
	ll x,y,sum,id;
}a[100100],tmp[100100];
ll n,m,now,ans;
bool cmp(ly xx,ly yy)
{
	if(xx.sum==yy.sum)return xx.x<yy.x;
	return xx.sum<yy.sum;
}
bool cmp1(ly xx,ly yy)
{
	if(xx.x==yy.x)return xx.sum<yy.sum;
	return xx.x<yy.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y;
	for(int i=1;i<=n;i++)
	{
		a[i].sum=a[i].x+a[i].y;
		a[i].id=i;
	}
	for(int i=1;i<=n;i++)tmp[i]=a[i];
	sort(a+1,a+n+1,cmp);
	sort(tmp+1,tmp+n+1,cmp1);
	ll xcp=a[1].x,ycp=a[1].y,sumcp=a[1].sum,idcp=a[1].id;
	bool ly=0;
//	for(int i=1;i<=n;i++)cout<<a[i].x<<" "<<a[i].y<<" "<<a[i].sum<<" "<<a[i].id<<"\n";
//	cout<<"\n";
//	for(int i=1;i<=n;i++)cout<<tmp[i].x<<" "<<tmp[i].y<<" "<<tmp[i].sum<<" "<<tmp[i].id<<"\n";
	int maxx=0;
	for(int i=1;i<=n;i++)
	{
		if(tmp[i].x*2<=sumcp)
		{
			if(tmp[i].id==idcp)ly=1;
			maxx=i;
			ans++;
			now+=tmp[i].x;
		}
		else break;
	}
//	cout<<ans<<" "<<maxx<<" "<<now<<"\n";
	if(ly==1)
	{
		now-=xcp;
		ans--;
		ll s=m-now;
		ll p=s/sumcp;
		s=s-p*sumcp;
		ans=ans+2*p;
		if(s+tmp[maxx].x>=sumcp)
		{
			ans++;
		}
		else
		{
			if(tmp[maxx+1].x<=s)
			{
				ans++;
			}
		}
	}
	else
	{
		ll s=m-now;
		ll p=s/sumcp;
		s=s-p*sumcp;
		ans=ans+2*p;
		if(s+tmp[maxx].x>=sumcp)
		{
			ans++;
		}
		else
		{
			if(tmp[maxx+1].x<=s)
			{
				ans++;
			}
		}
	}
	cout<<ans;
	return 0;
}
