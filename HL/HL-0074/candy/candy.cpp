#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
struct node
{
	int d,s,num;
}a[100100];
bool flag=true;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&a[i].d,&a[i].s);
		a[i].num=0;
		if(a[i].d!=a[i].s)
			flag=false;
	}
	if(flag)
	{
		int minn=INT_MAX;
		for(int i=1;i<=n;i++)
			minn=min(minn,a[i].d);
		printf("%d",m/minn);
	}
	else
	{
		int tag;
		long long tot=0,cnt=0;
		while(tot<=m)
		{
			int minn=INT_MAX;
			for(int i=1;i<=n;i++)
			{
				if(a[i].num&1)
					if(minn>a[i].s)
						minn=a[i].s,tag=i;
				else
					if(minn>a[i].d)
						minn=a[i].d,tag=i;
			}
			tot+=minn,cnt++,a[tag].num++;
		}
		printf("%lld",cnt);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
