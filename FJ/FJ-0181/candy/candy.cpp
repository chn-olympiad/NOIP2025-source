#include<bits/stdc++.h>
using namespace std;
long long n,m,z[100001],xx[100001],xi,i,ans;
struct tg
{
	long long x,y;
}a[100001];
bool cmp(tg xx,tg yy)
{
	if(xx.x+xx.y==yy.x+yy.y) return xx.x<yy.x;
	else return xx.x+xx.y<yy.x+yy.y;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int c=1;c<=n;c++)
	{
		cin>>a[c].x>>a[c].y;
	}
	sort(a+1,a+n+1,cmp);
	for(int c=2;c<=n;c++)
	{
		if(a[c].x<a[1].x&&a[c].x<a[1].y) xx[++xi]=a[c].x;
		else if(a[c].x<a[1].x||a[c].x<a[1].y) z[++i]=a[c].x;
	}
	sort(xx+1,xx+xi+1);
	for(int c=1;c<=xi;c++)
	{
		if(xx[c]<=m)
		{
			m-=xx[c];
			ans++;
		}
		else
		{
			cout<<ans;
			return 0;
		}
	}
	sort(z+1,z+i+1);
	if(a[1].x<=a[1].y)
	{
		if(m>=a[1].x)
		{
			m-=a[1].x;
			ans++;
		}
	}
	int t=0;
	for(int c=1;c<=i;c+=2)
	{
		if(c<i&&z[c]+z[c+1]<a[1].x+a[1].y&&z[c]+z[c+1]<=m)
		{
			m-=z[c]+z[c+1];
			ans+=2;
		}
		else
		{
			if(c!=i||(i&1)) t=c;
			break;
		}
	}
	ans+=m/(a[1].x+a[1].y)*2;
	m%=a[1].x+a[1].y;
	if(m>=a[1].x)
	{
		m-=a[1].x;
		ans++;
	}
	if(t&&z[t]<=m) ans++;
	cout<<ans;
	return 0;
}
