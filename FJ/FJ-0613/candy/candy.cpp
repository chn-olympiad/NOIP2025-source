#include<bits/stdc++.h>
using namespace std;
int n;long long m,minn=1e15,mins,ans;
struct note{
	long long x,y;
}a[100001];
bool cmp(note i,note j)
{
	return i.x<j.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i].x>>a[i].y,minn=min(minn,a[i].x+a[i].y);
	mins=m/minn,m=m-mins*minn,ans=mins*2;
	sort(a+1,a+n+1,cmp);
	int i=1;
	for(;i<=n&&a[i].x<=m;i++)
		ans++,m=m-a[i].x;
	for(;i<n&&a[i].x+a[i+1].x<minn&&(mins>0||m>a[i].x+a[i+1].x);i=i+2)
		if(mins>0)
			m=m+minn-a[i].x-a[i+1].x,mins--;
		else
			m=m-a[i].x-a[i+1].x,ans=ans+2;
	mins=m/minn,m=m-mins*minn,ans=ans+mins*2;
	for(;i<=n&&a[i].x<=m;i++)
		ans++,m=m-a[i].x;
	cout<<ans;
	return 0;
}
