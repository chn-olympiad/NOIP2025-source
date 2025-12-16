#include <bits/stdc++.h>
using namespace std;

void qr(int &t)
{
	t=0;
	char c=getchar();
	while(!isdigit(c))
	{
		c=getchar();
	}
	while(isdigit(c))
	{
		t=(t<<3)+(t<<1)+c-48;
		c=getchar();
	}
}

void qr(long long &t)
{
	t=0;
	char c=getchar();
	while(!isdigit(c))
	{
		c=getchar();
	}
	while(isdigit(c))
	{
		t=(t<<3)+(t<<1)+c-48;
		c=getchar();
	}
}

int n;
long long m,ans;
long long a[100003],b[100003],mn=2147483647;

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	qr(n),qr(m);
	for(int i=1;i<=n;i++)
	{
		qr(a[i]),qr(b[i]);
		mn=min(mn,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	ans=(m/mn)<<1;
	for(int k=1;k<=n;k++)
	{
		if(a[k]>(mn>>1))break;
		if(a[k]>m)break;
		m-=a[k];
		ans=max(ans,((m/mn)<<1)+k);
	}
	printf("%lld\n",ans);
	return 0;
}
