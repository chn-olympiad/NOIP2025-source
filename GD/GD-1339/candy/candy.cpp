#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
ll n,m,b[N],ans,res,nowsum,jian;
struct st
{
	ll x,y,sum,id;
}a[N];
bool cmp(st x,st y)
{
	if(x.sum!=y.sum) return x.sum<y.sum;
	return x.x<y.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++) a[i].id=i;
	for(int i=1;i<n;i++) b[i]=a[i+1].x;
	sort(b+1,b+n);
	ans=m/a[1].sum*2;
	nowsum=m-ans*a[1].sum/2;
	res=ans;
	for(int i=1;i<n;i++)
	{
		if(nowsum>=b[i])
		{
			nowsum-=b[i];
			res++;
			ans=max(ans,res);
		}
		else
		{
			if(nowsum+a[1].sum>=b[i])
			{
				res--;
				if(jian==0) nowsum+=a[1].y,jian=1;
				else nowsum+=a[1].x,jian=0;
				if(nowsum>=b[i])
				{
					res++;
					nowsum-=b[i];
					ans=max(ans,res);
				}
				else
				{
					res--;
					if(jian==0) nowsum+=a[1].y,jian=1;
					else nowsum+=a[1].x,jian=0;
					if(nowsum>=b[i])
					{
						res++;
						nowsum-=b[i];
						ans=max(ans,res);
					}
				}
			}
			else
			{
				ll tmp=(b[i]-nowsum)/a[1].sum;
				res-=tmp*2;
				nowsum+=tmp*a[1].sum;
				if(nowsum>=b[i])
				{
					res++;
					nowsum-=b[i];
					ans=max(ans,res);
				}
				else
				{
					res--;
					if(jian==0) nowsum+=a[1].y,jian=1;
					else nowsum+=a[1].x,jian=0;
					if(nowsum>=b[i])
					{
						res++;
						nowsum-=b[i];
						ans=max(ans,res);
					}
				}
			}
		}
	}
	printf("%lld\n",ans);
	return 0;
}
