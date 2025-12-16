#include<bits/stdc++.h>
using namespace std;
int n;
struct abc
{
	int x,y;
	long long sum;
}a[100005];
struct def
{
	int sx,sy;
}b[100005];
bool cmp(abc b,abc c)
{
	return b.sum<c.sum;
}
bool cmp2(def e,def f)
{
	return e.sx<f.sx;
}
long long m,ans;
int read()
{
	int k=0,f=1;
	char c=getchar();
	while(c<'0' || c>'9')
	{
		if (c=='-')
		{
			f=-f;
		}
		c=getchar();
	}
	while(c>='0' && c<='9')
	{
		k=k*10+c-'0';
		c=getchar();
	}
	return k*f;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	cin>>m;
	for (int i=1;i<=n;i++)
	{
		a[i].x=read();
		b[i].sx=a[i].x;
		a[i].y=read();
		b[i].sy=a[i].y;
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1,cmp2);
	for (int i=1;i<=n;i++)
	{
		if (b[i].sx<=(a[1].sum)/2 && b[i].sx<=m)
		{
			m-=b[i].sx;
			ans++;
			b[i].sx=b[i].sy;
		}
		else
		{
			break;
		}
	}
	ans+=(m/a[1].sum)*2;
	m%=a[1].sum;
	sort(b+1,b+n+1,cmp2);
	for (int i=1;i<=n;i++)
	{
		if (b[i].sx<=m)
		{
			ans++;
			m-=b[i].sx;
		}
		else
		{
			break;
		}
	}
	cout<<ans<<endl;
	return 0;
} 
