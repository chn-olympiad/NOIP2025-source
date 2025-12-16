#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5;
const long long inf=LLONG_MAX>>1;
int n;
long long f[maxn+10],x[maxn+10],y[maxn+10],ans,m,mn=inf;
long long rd()
{
	bool bz=false;
	char ch=getchar();
	long long ans=0;
	if(!~ch)
		return 0;
	while(!isdigit(ch))
	{
		if(ch=='-')
			bz=true;
		ch=getchar();
	}
	while(isdigit(ch))
	{
		ans=(ans<<3)+(ans<<1)+ch-'0';
		ch=getchar();
	}
	if(bz)
		return -ans;
	return ans;
}
void wrt(long long x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	if(x<=9)
		putchar(x+'0');
	else
	{
		wrt(x/10);
		putchar(x%10+'0');
	}
	return;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int i;
	n=rd();
	m=rd();
	for(i=1;i<=n;++i)
	{
		x[i]=rd();
		y[i]=rd();
		mn=min(mn,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	ans=m/mn<<1;
	for(i=1;i<=n;++i)
	{
		f[i]=f[i-1]+x[i];
		ans=max(ans,((m-f[i])/mn<<1)+i);
	}
	wrt(ans);
	return 0;
}
