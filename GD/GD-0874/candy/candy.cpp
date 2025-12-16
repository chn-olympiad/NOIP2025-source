#include <iostream>
#include <math.h>
using namespace std;

long long n,m,minq=LONG_LONG_MAX,ans=0,mq=1;
long long nw[100010];

struct sss
{
	int sit,va1,va2;
}a[100010],k[100010];

void px(int l,int r)
{
	if(l==r) return;
	if(l+1==r)
	{
		if(a[l].va1>a[r].va1)
		{
			a[l].va1+=a[r].va1;
			a[r].va1=a[l].va1-a[r].va1;
			a[l].va1=a[l].va1-a[r].va1;
		}
		return;
	}
	int mid=(l+r)/2,po=1;
	px(l,mid);
	px(mid+1,r);
	for(int i=l,j=mid+1;;po++)
	{
		if(l+po>r+1) break;
		if((a[i].va1<a[j].va1 && i<=mid) || j==r+1)
		{
			k[po]=a[i];
			i++;
		}
		else
		{
			k[po]=a[j];
			j++;
		}
	}
	po=1;
	for(int i=l;i<=r;i++,po++) a[i]=k[po];
	return;
}

void px2(int l,int r)
{
	if(l==r) return;
	if(l+1==r)
	{
		if(nw[l]>nw[r])
		{
			nw[l]+=nw[r];
			nw[r]=nw[l]-nw[r];
			nw[l]=nw[l]-nw[r];
		}
		return;
	}
	int mid=(l+r)/2,po=1;
	px2(l,mid);
	px2(mid+1,r);
	for(int i=l,j=mid+1;;po++)
	{
		if(l+po>r+1) break;
		if((nw[i]<nw[j] && i<=mid) || j==r+1)
		{
			k[po].va1=nw[i];
			i++;
		}
		else
		{
			k[po].va1=nw[j];
			j++;
		}
	}
	po=1;
	for(int i=l;i<=r;i++,po++) nw[i]=k[po].va1;
	return;
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	long long mid;
	for(int i=1,in1,in2;i<=n;i++)
	{
		scanf("%d%d",&in1,&in2);
		a[i].sit=i;
		a[i].va1=in1;
		a[i].va2=in2;
		mid=in1+in2;
		minq=min(minq,mid);
	}
	px(1,n);
	for(mq=1;mq<=n;mq++)
	{
		if(a[mq].va1*2<=minq && m-a[mq].va1>=0)
		{
			ans++;
			m-=a[mq].va1;
			nw[mq]=a[mq].va2;
		}
		else break;
	}
	ans+=(m/minq)*2;
	m%=minq;
	if(m!=0)
	{
		for(int i=mq-1;i>=1;i--)
		{
			if(m+a[mq].va1>=minq)
			{
				nw[i]=a[i].va1;
				m=m+a[mq].va1-minq;
				ans++;
			}
		}
		for(mq;mq<=n;mq++)nw[mq]=a[mq].va1;
		px2(1,n);
		for(int i=1;i<=n;i++)
		{
			if(m-nw[i]>=0)
			{
				ans++;
				m-=nw[i];
			}
			else break;
		}
	}
	cout<<ans;
	return 0;
}
