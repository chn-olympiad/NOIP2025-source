#include<bits/stdc++.h>
using namespace std;
const int MAXN=1e5+1e4;
const int INF=2147483646;
struct node
{
	long long x,y,s;
}c[MAXN];
long long cnt[MAXN];
bool cmp(node a,node b)
{
	if(a.s!=b.s)
		return a.s<b.s;
	else
		return a.x<b.x; 
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;++i)
	{
		scanf("%lld%lld",&c[i].x,&c[i].y);
		c[i].s=c[i].x+c[i].y;
	}
	sort(c+1,c+n+1,cmp);
	int i=1,temp=i,t=0;
	long long ans=0;
	ans+=(m/c[1].s)*2;
	cnt[1]+=(m/c[1].s)*2;
	m%=c[1].s;
	if(!m)
	{
		printf("%lld",ans);
		return 0;
	}
	while(t<2)
	{
		if(i>n)
			t++,i=1;
		int j=i;
		bool check=true;
		if(temp!=-INF)
		{
			if(c[j].x<c[temp].x&&m<c[j].x)
			{
				cnt[temp]--,cnt[j]++;
				m+=c[temp].x-c[j].x;
				temp=j;
			}
			for(int i=1;i<=n;++i)
			{ 
				int cur=(cnt[i]%2==0)?c[i].x:c[i].y;
				if(m>=cur)
				{
					check=false;
					break;
				}
			}
			if(check)
			{
				ans--,cnt[temp]--;
				m+=c[temp].x;
			}
		}
		while(c[j].s==c[i].s)
		{
			if(c[j].x<=m) 
			{
				ans++,cnt[j]++;
				m-=c[j].x;
				temp=j;
			}
			j++;
		}
		i=j;
	}
	printf("%lld",ans);
	return 0;
}
