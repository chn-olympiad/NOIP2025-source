#include<bits/stdc++.h>
using namespace std;
long long n,m,a[1000009],b[1000009],S,ans,t[1000009];
void sort_(long long l,long long r)
{
	if(l>=r)return;
	long long mid=(l+r)/2;
	sort_(l,mid);
	sort_(mid+1,r);
	long long i=l,j=mid+1,k=0;
	while(i<=mid&&j<=r)
	{
		if(a[i]<a[j])
		{
			++k;
			t[k]=a[i];
			++i;
		}
		else
		{
			++k;
			t[k]=a[j];
			++j;
		}
	}
	while(i<=mid)
	{
		++k;
		t[k]=a[i];
		++i;
	}
	while(j<=r)
	{
		++k;
		t[k]=a[j];
		++j;
	}
	for(i=0;i<k;++i)
	{
		a[i+l]=t[i+1];
	}
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;++i)
	{
		scanf("%lld%lld",&a[i],&b[i]);
		if(i==1)
		{
			S=a[i]+b[i];
		}
		else
		{
			if(a[i]+b[i]<S)
			{
				S=a[i]+b[i];
			}
		}
	}
	sort_(1,n);
	ans=m/S*2;
	for(int i=1;i<=n;++i)
	{
		m-=a[i];
		if(m/S*2+i>ans)
		{
			ans=m/S*2+i;
		}
	}
	printf("%lld",ans);
	return 0;
}
