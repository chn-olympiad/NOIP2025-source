#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+7,inf=2147483600;
ll read()
{
	ll x=0,y=1;char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-')y=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
		x=(x<<1)+(x<<3)+ch-'0',ch=getchar();
	return x*y;
}
int n;
ll m;
int a[N],Ma=inf,ans=0;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1,b;i<=n;i++)
		a[i]=read(),b=read(),Ma=min(Ma,a[i]+b);
	sort(a+1,a+1+n);
	for(int i=0;i<=n&&m>=0;++i,m-=a[i])
		ans=max(ans,(int)((m/Ma)*2+i));
	printf("%d",ans);
	return 0;
}
