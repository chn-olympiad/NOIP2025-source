#include<bits/stdc++.h>
using namespace std;
struct aaa{
	long long x,y;
}a[100010];
bool cmp(aaa x,aaa y)
{
	return x.x<y.x;
}
long long n,m,mh=1e10,sum,ans;
int main()
{
 	freopen("candy.in","r",stdin);
 	freopen("candy.out","w",stdout);
 	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		mh=min(mh,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	ans=m/mh*2;
	for(int i=1;i<=n;i++)
	{
		sum+=a[i].x;
		if(sum>m)
		break;
		ans=max(ans,i+(m-sum)/mh*2);
	}
	cout<<ans;
 	return 0;
}
