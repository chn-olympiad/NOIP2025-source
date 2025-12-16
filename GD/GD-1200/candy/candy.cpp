#include<bits/stdc++.h>
using namespace std;
long long n,m,y[100010],mn=2e18,who,all,ans,top,p2=0,mark=0,a2,m2;
pair <long long,long long> x[100010];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(long long i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x[i].first,&y[i]);
		all+=x[i].first;
		if(x[i].first+y[i]<mn)
		{
			mn=x[i].first+y[i];
			mark=x[i].first;
			who=i;
		}
		x[i].second=i;
	}
	ans=(max(0ll,(m-all))/mn)*2;
	a2=ans;
	m-=ans/2*mn;
	m2=m;
	sort(x+1,x+1+n);
	bool cp=0,kd=0;
	long long ljs=0,p2=0;
	for(long long i=1;i<=n;i++)
	{
		ljs+=x[i].first;
		if(ljs<=m)
		{
			top++;
		}
		else break;
	}
	bool kl=0;
	for(long long i=top;i>=1;i--)
	{
		if(i-1>=1&&x[i].first+x[i-1].first>mn)
		{
			ans+=2;
			m-=mn;
			i--;
			if(x[i+1].second==who||x[i].second==who)
			{
				kl=1;
			}
		}
		else
		{
			m-=x[i].first;
			if(x[i].second==who)
			{
				kd=1;
				p2=i;
			}
			ans++;
		}
	}
	long long but=m/mn;
	ans+=but*2;
	if(m-but*mn>=(kd?y[who]:mark))
	{
		ans++;
	}
	if(kl)
	{
		bool kd2=0;
		for(long long i=top;i>=1;i--)
		{
			if(i-1>=1&&x[i].first+x[i-1].first>=mn&&x[i].second!=who&&x[i-1].second!=who)
			{
				a2+=2;
				m2-=mn;
				i--;
			}
			else
			{
				m2-=x[i].first;
				if(x[i].second==who)
				{
					kd2=1;
				}
				a2++;
			}
		}
		long long but=m2/mn;
		a2+=but*2;
		if(m2-but*mn>=(kd2?y[who]:mark))
		{
			a2++;
		}
		ans=max(ans,a2);
	} 
	printf("%lld",ans);
} 
