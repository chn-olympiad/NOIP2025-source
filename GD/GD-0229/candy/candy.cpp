#include<bits/stdc++.h>
using namespace std;
long long n,m,misum,a[100005],ans;
long long read()
{
	long long x=0; char ch=getchar();bool f=0;
	for(;!isdigit(ch);ch=getchar()) f=!(ch^45);
	for(;isdigit(ch);ch=getchar()) x=(x<<1)+(x<<3)+(ch^48);
	return (f?-x:x);
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(); m=read();
	misum=(long long)1e18; 
	for(int i=1;i<=n;i++)
	{
		a[i]=read();
		misum=min(misum,a[i]+read());
	}
	sort(a+1,a+1+n);
	ans=max(ans,m/misum*2);
	for(int i=1;i<=n;i++)
	{
		m-=a[i];
		ans=max(ans,i+m/misum*2);
	}
	printf("%lld\n",ans);
	return 0;
}
