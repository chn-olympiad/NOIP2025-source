#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,minn=LONG_LONG_MAX,ans,sum;
struct zz{int x,y;}a[N];
bool cmp(zz a,zz b){return a.x<b.x;}
main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		minn=min(minn,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	ans=m/minn*2;
	for(int i=1;i<=n;i++)
	{
		sum+=a[i].x;
		if(m<sum)break;
		ans=max(ans,i+(m-sum)/minn*2);
	}
	cout<<ans;
}
