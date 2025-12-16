#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
ll n,m;
ll x[N],y[N],mn_x,mn_y;
ll a[N],d[N],mn=0x3f3f3f3f,ans,num,t,sum;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)	cin>>x[i]>>y[i];
	for(int i=1;i<=n;i++)
	{
		d[i]=d[i-1]+x[i];
		a[i]=x[i]+y[i];
		if(a[i]<mn)
		{
			mn=a[i];
			mn_x=x[i];
			mn_y=y[i];
		}
		if(a[i]==mn)
		{
			if(y[i]>mn_y)
			{
				mn=a[i];
				mn_x=x[i];
				mn_y=y[i];
			}
		}
	}
	
	int cnt;
	ans=m/mn;
	num=m-ans*mn;
	cnt=ans*=2;
	t=2;
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++)
	{
		if(num>=x[i])
		{
			num-=x[i];
			ans++;
		}
		else
		{
			if(t==1&&cnt>=1)
			{
				if(mn_x>x[i])
				{
					num+=mn_x-x[i];
					t=2;
					cnt--;
					continue;
				}
			}
			else if(t==2&&cnt>=1)
			{
				if(mn_y>x[i])
				{
					num+=mn_y-x[i];
					t=1;
					cnt--;
					continue;
				}
			}
			
			
			if(d[i+1]-d[i-1]<=mn&&cnt-2>=0)
			{
				num+=d[i+1]-d[i-1]-mn;
				i++;
				cnt-=2;
			}
		}
		
	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
