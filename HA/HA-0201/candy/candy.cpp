#include<bits/stdc++.h>
using namespace std;
struct P
{
	long long x;
	long long y;
};
P a[100001];
bool cmp(P X,P Y)
{
	if(X.x==Y.x)
	{
		return X.y<Y.y;
	}else if(X.x==X.y)
	{
		return X.x+X.y<Y.x+Y.y;
	}else if(X.x>X.y)
	{
		return X.x+X.y<Y.x+Y.y;
	}else
	{
		return X.x<Y.x;
	}
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin>>n>>m;
	long long f=m;
	bool df=0;
	for(int i=0;i<n;i++)
	{
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y)
		{
			df=1;
		}
		//b[i]==a[i].x;
	}
	if(n==1)
	{
		int d=a[0].x+a[0].y;
		cout<<(m/d)*2;
	}else if(df==0)
	{
		sort(a,a+n,cmp);
		int d=a[0].x+a[0].y;
		cout<<(m/d)*2;
	}else
	{
		int ans=0;
		while(1)
		{
			sort(a,a+n,cmp);
			if(f<a[0].x)
			{
				break;
			}
			f-=a[0].x;
			ans++;
			int k=a[0].x;
			a[0].x=a[0].y;
			a[0].y=k;
		}
		cout<<ans;
	}
	return 0;
}
