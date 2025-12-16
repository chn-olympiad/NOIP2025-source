#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=1e5+10;
struct Candy
{
	LL x,y;
}a[N];
LL n,m;
bool cmp1(Candy a,Candy b)
{
	return a.x+a.y<b.x+b.y;
}
bool cmp2(Candy a,Candy b)
{
	return a.x<b.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1,cmp1);
	LL V=a[1].x+a[1].y;
	sort(a+1,a+n+1,cmp2);
	LL sum=0,ans=2*(LL)(m/V);
	for(int i=1;i<=n;i++)
	{
		sum+=a[i].x;
		if(sum<=m)ans=max(ans,(LL)((m-sum)/V)*2+i);
	}
	cout<<ans;
	return 0;
}
