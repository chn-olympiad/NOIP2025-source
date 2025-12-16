#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,ans,sum[N],res,cnt;
struct candy{
	int x,y;
}a[N];
bool cmpxy(candy x,candy y)
{
	return x.x+x.y<y.x+y.y;
}
bool cmpx(candy x,candy y)
{
	return x.x<y.x;
}
int pd(int id,int num)
{
	if(sum[id]<=res)	return num+id-1;
	sum[id]-=res;
	int x=a[1].x+a[1].y;
	int cnt=(sum[id]+x-1)/x;
	int sub=cnt*x;
	cnt*=2;
	if(sub-a[1].x>=sum[id])	cnt--;
	return num-cnt+id-1;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)	cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1,cmpxy);
	sort(a+2,a+n+1,cmpx);
	cnt=m/(a[1].x+a[1].y);
	res=m-cnt*(a[1].x+a[1].y);
	cnt*=2,ans=cnt;
//	cout<<ans<<"\n";
//	for(int i=1;i<=n;i++)	cout<<a[i].x<<" "<<a[i].y<<"\n";
	for(int i=2;i<=n;i++)	sum[i]=sum[i-1]+a[i].x;
	for(int i=2;i<=n;i++)
	{
		if(sum[i]>m)	break;
		ans=max(ans,pd(i,cnt));
	}
	cout<<ans;
	return 0;
}
/*
100pts
*/
