#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
#define int long long
const int N=1e5+5;
int a[N],b[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int n,m;
	cin>>n>>m;
	for(int i=1,x,y;i<=n;i++)
	{
		cin>>x>>y;
		a[i]=x,b[i]=x+y;
	}
	sort(b+1,b+n+1);
	sort(a+1,a+n+1);
	int ans=0,sum=m;
	ans=sum/b[1]*2;
	for(int i=1;i<=n;i++)
	{
		sum-=a[i];
		ans=max(ans,i+(sum/b[1]*2));
	}
	cout<<ans;
	return 0;
}
