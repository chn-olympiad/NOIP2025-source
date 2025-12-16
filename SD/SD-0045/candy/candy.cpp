#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#define ll long long
using namespace std;
const int N=1e5+10;
int n,s,l;
ll m,a[N],b[N],mi=0x3f3f3f3f3f3f3f3f,ans;
inline ll read()
{
	char x=getchar();
	ll ans=0;
	while(x<'0'||x>'9')
		x=getchar();
	while(x>='0'&&x<='9')
	{
		ans=(ans<<1)+(ans<<3)+(x^48);
		x=getchar();
	}
	return ans;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++)
	{
		a[i]=read(),b[i]=read();
		mi=min(mi,a[i]+b[i]);
	}
	sort(a+1,a+1+n);
	ans=(m/mi)*2;
	for(int i=1;i<=n;i++)
	{
		m-=a[i];
		if(m<0)
			break;
		ans=max(ans,(m/mi)*2+i);
	}
	printf("%lld\n",ans);
}
