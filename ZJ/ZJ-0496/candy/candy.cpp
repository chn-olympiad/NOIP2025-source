#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
ll n,m,maxv=1e18,fx,fy,ans,sum1,sum2;
struct node
{
	ll x,y,t,f;
}f[N];
bool cmp(node l,node r)
{
	return l.x<r.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&f[i].x,&f[i].y);
		if(f[i].x+f[i].y<maxv)
		{
			maxv=f[i].x+f[i].y;
			fy=f[i].y;
			fx=f[i].x;
		}
	}
	ans+=(m/maxv)*2;
	m-=(m/maxv*maxv);
	sort(f+1,f+n+1,cmp);
	ll flag=0,tot;/*
	cout<<maxv<<" "<<m<<" "<<ans<<" "<<fx<<" "<<fy<<endl;
	for(int i=1;i<=30;i++)
	{
		cout<<f[i].x<<" "<<f[i].y<<" "<<f[i].x+f[i].y<<endl;
	}*/
	for(int i=1;i<=n;i++)
	{
		if(f[i].x==fx&&flag==0)
		{
			continue;
			flag=1;
		}
		//cout<<f[i].x<<" "<<m<<" "<<ans<<endl;
		if(m>=f[i].x)m-=f[i].x,sum1++;
		else break;
	}
	ll sm=sum1;
	sum2=sum1;
	tot=0;
	ll o=0;
	if(flag==1)o=1;
	for(int i=sum1+1+o;i<=n;i++)
	{
		if(f[i].x==fx&&flag==0)
		{
			continue;
			flag=1;
		}
		//cout<<tot<<" "<<m<<" "<<sum1<<" "<<sum2<<endl;
		if(m<tot+f[i].x)
		{
			tot+=f[i].x;
			if((sum1-sm)%2==0)m+=fy;
			else m+=fx;
			if(tot>m)
			{
				ll g=0,t=0;
				for(int j=i;j<=n;j++)
				{
					g+=f[j].x,t++;
					if(g>fx+fy)break;
				}
				printf("%lld\n",sm+sum2+ans-sum1+max(t-2,0*1ll));
				return 0;
			}
			sum2++,sum1++;
		}
		else 
		{
			tot+=f[i].x;
			sum2++;
		}
	}
	printf("%lld",sum1+ans);
	/*
	ll flag=0;
	for(int i=1;i<=n;i++)
	{
		//cout<<f[i].x<<" "<<m<<" "<<ans<<endl;
		if(m>=f[i].x)m-=f[i].x,ans++;
		else if(m<f[i].x&&f[i].x<m+k)
		{
			m-=f[i].x;
			ans++;
			flag=1;	
		}
		else 
		{
			if(flag==1)printf("%lld",ans-1);
			else printf("%lld",ans);
			return 0;
		}
	}*/
	return 0;
}
