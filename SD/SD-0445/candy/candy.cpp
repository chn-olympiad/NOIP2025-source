#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
struct candy{
	int a,b,sum;
}p[100005];
int end[100005];
int final[100005];
int ult[100005];
int tot,finaltot,ulttot;
int mina,minb,minsum;
int suma;
int mp,endmp,finalmp,ultmp;
int type=1;
int mp1,mp2;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	minsum=2e9;
	minsum+=3;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&p[i].a,&p[i].b);
		p[i].sum=p[i].a+p[i].b;
		if(minsum==p[i].sum)
		{
			if(p[i].a>mp1){
				mp1=p[i].a;
				mp2=p[i].b;
				mp=i;
			}
		}
		if(minsum>p[i].sum)
		{
			minsum=p[i].sum;
			mp1=p[i].a;
			mp2=p[i].b;
			mp=i;
		}
		suma+=p[i].a;
	}
	long long ans=0;
	for(int i=1;i<=n;i++)
	{
		if(i!=mp && p[i].a<=mp1 && p[i].a<=mp2)
		{
			ans++;
			m-=p[i].a;
		}
		else{
			if(i!=mp)
			{
				end[++tot]=p[i].a;
				if(i==mp)endmp=tot;
			}
			
		}
	}//p[i].a minnnnnn
	sort(end+1,end+tot+1);
	for(int i=1;i<=tot;i+=2)
	{
		if(i==tot)
		{
			final[++finaltot]=end[i];
			if(i==mp)finalmp=finaltot;
			break;
		}
		if(end[i]+end[i+1]<=minsum && end[i]<=mp1)
		{
			ans+=2;
			m-=end[i]+end[i+1];
		}
		else{
			final[++finaltot]=end[i];
			if(i==mp)finalmp=finaltot;
			final[++finaltot]=end[i+1];
			if(i+1==mp)finalmp=finaltot;
		}
	}// 把小于mp1的可以两个叠加使用的处理掉
	if(mp1>=mp2)
	{
		ans+=m/minsum*2;
		m=m-(m/minsum)*minsum;
		for(int i=1;i<=finaltot;i++)
		{
			if(m>=final[i]){
				ans++;
				m-=final[i];
			}
		}
		if(m>=mp1)ans++;
		printf("%lld",ans);
		return 0;
	}
	else
	{
		int flag=0;
		if(final[1]<=mp1)
		{
			if(m>=final[1])
			{
				ans++;
				m-=final[1];
			}
			if(m>=mp1)
			{
				ans++;
				m-=mp1;
			}
			flag=1;
		}
		else{
			if(m>=mp1)
			ans++,m-=mp1;
		}
		swap(mp1,mp2);
		for(int i=1+flag;i<=finaltot;i+=2)
		{
			if(i==finaltot)
			{
				ult[++ulttot]=final[i];
				break;
			}
			if(final[i]+final[i+1]<=minsum && final[i]<=mp1)
			{
				ans+=2;
				m-=final[i]+final[i+1];
			}
			else{
				ult[++ulttot]=final[i];
				if(i==mp)ultmp=ulttot;
				ult[++ulttot]=final[i+1];
				if(i+1==mp)ultmp=ulttot;
			}
		}
	}
	
	
	ans+=m/minsum*2;
	m=m-(m/minsum)*minsum;
	for(int i=1;i<=ulttot;i++)
	{
		if(m>=ult[i]){
			ans++;
			m-=ult[i];
		}
	}
	if(m>=mp1)ans++;
	printf("%lld",ans);
	return 0;
}
