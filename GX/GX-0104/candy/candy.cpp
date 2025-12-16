#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read()
{
	register int x=0;
	char c=getchar();
	while(c<'0' || c>'9') c=getchar();
	while(c>='0' && c<='9')
		x=x*10+c-48,c=getchar();
	return x;
}
struct can
{
	int x,y,sum;
}a[100010];
int n,m,mn=1e9+1,p,ans,s[100010];
bool cmp(can a,can b)
{
	return a.x<b.x;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++)
	{
		a[i].x=read(),a[i].y=read(),a[i].sum=a[i].x+a[i].y;
		mn=min(mn,a[i].sum);
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
		if(a[i].sum==mn) p=i;
	for(int i=1;i<p;i++)
		s[i]=s[i-1]+a[i].x;
	int g=0;
	while(g<=m)
	{
		if(g+a[p].x>m) break;
		g+=a[p].x,ans++;
		if(g+a[p].y>m) break;
		g+=a[p].y,ans++;
	}
	int r=g;
	for(int i=ans-1;i>=0;i--)
	{
		if(i%2) r-=a[p].y;
		else r-=a[p].x;
		for(int j=1;j<p;j++)
			if(r+s[j]<=m) ans=max(ans,i+j);
			else break;
	}
	printf("%lld",ans);
	return 0;
}
