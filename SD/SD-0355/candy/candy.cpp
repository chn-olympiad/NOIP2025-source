#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch>'9'||ch<'0')
	{
		if(ch=='-')f*=-1;
		ch=getchar();
	}	
	while(ch<='9'&&ch>='0')
	{
		x=(x<<3)+(x<<1)+ch-48;
		ch=getchar();
	}
	return x*f;
}
const int N=1e5+5,INF=1e18; 
int n,m;
struct xc
{
	int x,y,cmp;
}a[N];
int f[N][5];
bool cmp1(xc cx,xc cy)
{
	return cx.x<cy.x;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int minn=INF;
	n=read(),m=read();
	for(int i=1;i<=n;i++)
	{
		a[i].x=read(),a[i].y=read();
		minn=min(minn,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp1);
	a[n+1].x=INF;
	int rem=m,ans=(m/minn)*2,sum=0;
	for(int i=1;i<=n;i++)
	{
		rem-=a[i].x,sum++;
		ans=max(ans,sum+(rem/minn)*2);
	}
	cout<<ans<<endl;
	return 0;
}
