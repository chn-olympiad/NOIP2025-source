#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
using namespace std;
const int N=1e5+3;
long long a[N];
int n,m;
long long ans,twomi=0x7f7f7f;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
	{
		int t1,t2;
		scanf("%d%d",&t1,&t2);
		a[i]=t1;
		if(t1+t2<twomi)
			twomi=t1+t2;
	}
	sort(a+1,a+1+n);
	long long tt=m/twomi*2;
	ans+=tt;
	tt=m%twomi;
	int r=1,sy=0,xans=-1;
	long long ss=a[r];
	while(1)
	{
		if(sy>r||r>n)
			break;
		if(ss<=tt)
		{
			xans=max(xans,r-sy);
			r++;
			ss+=a[r];
		}
		else
		{
			tt+=twomi;
			sy+=2;
		}
	}
	if(xans!=-1)
		ans+=xans;
	printf("%d",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
