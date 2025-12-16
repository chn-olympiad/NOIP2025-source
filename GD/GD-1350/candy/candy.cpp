#include <bits/stdc++.h>
#define int long long
using namespace std;
namespace XBT
{
	int rd()
	{
		int x=0,f=1;
		char ch=getchar();
		while(!isdigit(ch))
		{
			if(ch=='-')f=-1;
			ch=getchar();
		}
		while(isdigit(ch))
			x=(x<<1)+(x<<3)+ch-'0',ch=getchar();
		return x*f;
	}
	void wrt(int x)
	{
		if(x<0)putchar('-'),x=-x;
		if(x>=10)wrt(x/10);
		putchar(x%10+'0');
	}
}
using namespace XBT;
int n,m,ans;
struct kk
{
	int x,y,i;
}a[100005];
bool cmp(kk a,kk b)
{
	return a.x+a.y<b.x+b.y;
}
bool cmpp(kk a,kk b)
{
	return a.x<b.x;
}
int stt(int m)
{
	int x=0,y=LLONG_MAX,id=0;
	for(int i=1;i<=n;i++)
	{
		if(x+y>a[i].x+a[i].y)
		{
			x=a[i].x;
			y=a[i].y;
			id=i;
		}
	}
	sort(a+1,a+1+n,cmpp);
	int anss=0,k=m;
	anss=k/(x+y)*2ll;
	k%=(x+y);
	for(int i=1;i<=n;i++)
	{
		if(a[i].x<=k)
		{
			k-=a[i].x;
			anss++;
		}
	}
	int sum=0,re=0,ans=0;
	for(int i=1;i<=n;i++)
	{
		if(a[i].i!=id)sum+=a[i].x,re++;
		if(sum<=m)
		{
			int k=m-sum;
			int l=0,r=k,w=0;
			while(l<=r)
			{
				int mid=(l+r)/2;
				if(x*mid+y*(mid-1)<=k)l=mid+1,w=mid;
				else r=mid-1;
			}
			int op=0;
			if(y<=k-x*w-y*(w-1))op++;
			ans=max(ans,re+w*2ll-1ll+op);
			if(w==0)ans=max(ans,re);
		}
	}
	ans=max(ans,anss);
	return ans;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=rd(),m=rd();
	for(int i=1;i<=n;i++)
	{
		int x=rd(),y=rd();
		a[i]={x,y,i};
	}
	int ans=stt(m);
	wrt(ans);
	return 0;
}/*
5 11
2 3
3 4
2 4
1 7
3 3

*/
