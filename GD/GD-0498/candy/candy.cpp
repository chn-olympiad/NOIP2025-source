#include<bits/stdc++.h>
using namespace std;
int n,a[100010];
long long m;
long long sum,ans,now;
struct C
{
	int x,y; 
}aa[100010];
bool cmp(C u,C v)
{
	return u.x+u.y<v.x+v.y;
}
int t,i;
void work()
{
	if(i<=n)
	{
		if(a[i]>aa[1].x)
		{
			long long h=now/t;
			ans+=h*2;
			now-=1ll*h*t;
			if(now>=aa[1].x) ans++;	
			
		}
		else if(a[i]==a[i-1]&&a[i-1]==aa[1].x)
		{
			long long h=now/t;
			ans+=h*2;
			now-=1ll*h*t;
			if(now>=aa[1].y) ans++;	
		}
		else
		{
			long long h=now/t;
//			cout<<ans<<endl;
			ans+=h*2;
			now-=1ll*h*t;
			if(now>=aa[1].x)
			{
				ans++,now-=aa[1].x;
				if(now>=a[i]) ans++;
			 } 	
			else if(now>=a[i]) ans++;
		}
	}
	else
	{
		long long h=now/t;
		ans+=h*2;
		now-=1ll*h*t;
		if(now>=aa[1].y) ans++;	
	}
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int ii=1;ii<=n;ii++)
	{
		scanf("%d%d",&aa[ii].x,&aa[ii].y);
		a[ii]=aa[ii].x;
	}
	sort(a+1,a+n+1);
	sort(aa+1,aa+n+1,cmp);
	t=aa[1].x+aa[1].y,i=1;
	now=m;
	for(;i<n;i+=2)
	{
		if(a[i]+a[i+1]<=t)//guole
		{
			if(now<a[i]+a[i+1])
			{
				if(now>=a[i]) ans++,now-=a[i];
				break;
			}
			now-=a[i]+a[i+1];
			ans+=2;
		}
		else break;
	}
//	cout<<i<<' '<<a[i]<<endl;
	if(aa[1].x>aa[1].y)
	{
		work();
	}
	else
	{
		if(i<=n)
		{
			if(a[i]<=aa[1].x)
			{
				if(now>=a[i]) now-=a[i],ans++;
				else
				{
					if(i>1&&now+a[i-1]>=t) ans++;
					printf("%lld",ans);
					return 0;
				}
			}
			if(now>=aa[1].x)
			{
				now-=aa[1].x;
				ans++;
//				cout<<now<<endl;
//				cout<<'#'; 
			}
			else
			{
				if(i>1&&now+a[i-1]>=t) ans++;
				printf("%lld",ans);
				return 0;
			}
			swap(aa[1].x,aa[1].y);
			work();
		}
	}
//	cout<<aa[1].x<<' '<<aa[1].y<<' '<<a[i-2]<<' '<<a[i-1]<<' '<<a[i]<<' '<<a[i+1]<<' '<<now<<endl;
	if(i>1&&now+a[i-1]>=t) ans++;
	printf("%lld",ans);
	return 0;
 } 




