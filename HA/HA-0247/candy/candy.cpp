#include<bits/stdc++.h>
using namespace std;
struct ggb{
	long long x,y,sum,b;
}a[600010];
long long n,m,ans,op,f;
bool cmp(ggb ls1,ggb ls2)
{
	return ls1.sum<ls2.sum;
}
bool cmp1(ggb ls1,ggb ls2)
{
	return ls1.x<ls2.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	op=a[1].sum;a[1].b=1;
	sort(a+1,a+n+1,cmp1);
	for(int i=1;i<=n;i++)
	{
		if(a[i].b==1)
		{
			a[i].b=0; 
			continue;
		}
		if(a[i].x*2<op&&m>=a[i].x) 
		{
			ans++;
			a[i].b=1;
			m-=a[i].x;
		}
		else 
		{
			f=i;
			break;
		}
	}
	ans+=(m/op)*2;
	m-=(m/op)*op;
	if(f>1)
	{
		if((m+a[f-1].x)/op>=1)//·´»ÚÒ»ÏÂ 
		{
			m+=a[f-1].x;
			ans--;
			a[f-1].b=0;
		}
	}
	ans+=(m/op)*2;
	m-=(m/op)*op;
	for(int i=1;i<=n;i++)
	{
		if(a[i].b==0)
		{
			if(a[i].x<=m) 
			{
				ans++;
				m-=a[i].x;
			}else break;
		}
	}
	cout<<ans;
	return 0;
}

