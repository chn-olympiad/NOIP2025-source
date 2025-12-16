/*
Wow! It's Win 10! 

8:37 have T1's thought.
it's like tanxin.

8:55 done. yangli buguo.

9:02 test1235 ac. test467 wa.
in all wa test, i cout something smaller than std. Nanana.

9:40 test7 ac! test6 wa.
my ans = std - 1.
maybe ill check T2 first.

12:25 back to debug.

12:35 find the bug!

12:39 all past!
*/

#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N=1e5+5;
int n,m,ansm,ansn;
struct xy
{
	int x,y,sum;
}a[N];
int vis[N];

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	  scanf("%lld%lld",&a[i].x,&a[i].y),a[i].sum=a[i].x+a[i].y;
	sort(a+1,a+n+1,[](xy x,xy y) {return x.x<y.x;});
	int mins=LLONG_MAX,ix=0;
	for(int i=1;i<=n;i++)
		if(a[i].sum<mins)
		{
			mins=a[i].sum;
			ix=i;
		}
	int total=0,tt=0,cnt=0,temp=0;
	bool flag=1;
	for(int i=1;i<=n;i++)
	{
		if(i==ix)
		  continue;
		total+=a[i].x;
		tt+=a[i].x;
		cnt++;
		if(cnt%2==0)
		{
			if(tt<mins)
			{
				if(total>m)
				{
					flag=0;
					break;
				}
				ansm=total;
				ansn+=2;
				tt=0;
			}
			else
			  break;
		}
		if(cnt%2==1)
		  temp=i;
	}
	int dif=m-ansm;
	ansm+=((dif/mins)*mins);
	ansn+=((dif/mins)*2);
	int minn=LLONG_MAX,maxn=-1;
	if(flag)
	{
		minn=min(a[temp].x,a[ix].x);
		maxn=max(a[temp].x,a[ix].x);
		if(minn<=m-ansm)
		  ansm+=minn,ansn++;
		if(maxn<=m-ansm)
		  ansm+=minn,ansn++;
	}
	else
	{
		minn=a[ix].x;
		if(minn<=m-ansm)
		  ansm+=minn,ansn++;
	}
	int lst=0;
	if(temp-1==ix)
	  lst=temp-2;
	else
	  lst=temp-1;
	dif=m-ansm;
	if(dif+a[lst].x>=mins)
	  ansn++;
	return !printf("%lld\n",ansn);
}
