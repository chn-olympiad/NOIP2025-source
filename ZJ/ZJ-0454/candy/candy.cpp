#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,ans;
int dp[N];
struct cd
{
	int x;int y;int f;int min;int sum;
}a[N];
bool cmp(cd a1,cd b1)
{
	return a1.sum<b1.sum;
}
bool cmp1(cd a1,cd b1)
{
	return a1.x<b1.x;
}
bool cmp2(cd a1,cd b1)
{
	return a1.min<b1.min;
}
signed main()
{
	freopen("candy7.in","r",stdin);
	freopen("candy7.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
		a[i].min=a[i].x;
	}
	sort(a+1,a+1+n,cmp);int midd=a[1].sum;
	sort(a+1,a+1+n,cmp1);
	for(int i=1;i<=n;i++)
	{
		if(a[i].x<midd/2)
		{
			m-=a[i].x;
			ans++;
			a[i].min=a[i].y;
		}
		else if(m>=midd)
		{
			ans+=m/(midd)*2;
			m=m%(midd);
		}
		else
		{
			break;
		}
	}
	sort(a+1,a+1+n,cmp2);
	for(int i=1;i<=n;i++)
	{
		if(m<a[i].min) break;
		else
		{
			m-=a[i].min;
			ans++;
		}
	}
	cout<<ans;
	return 0;
}
