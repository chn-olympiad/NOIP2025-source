#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,ans,num;
struct _
{
	int x,y;
}c[N];
bool cmp(_ x,_ y)
{
	return x.x+x.y<y.x+y.y;
}
bool cmp2(_ x,_ y)
{
	return x.x<y.x;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;++i) cin>>c[i].x>>c[i].y;
	sort(c+1,c+n+1,cmp);
	num=c[1].x+c[1].y;
	ans=m/num;
	m-=ans*num;
	ans*=2;
	// cout<<m<<' ';
	sort(c+1,c+n+1,cmp2);
	for(int i=1;i<=n;i+=2)
	{
		if(c[i].x<=m) ans++,m-=c[i].x,i--;
		else if(c[i].x+c[i+1].x<=num+m) m+=num-c[i].x-c[i+1].x;
		// cout<<m<<' ';
	}
	cout<<ans;
	return 0;
}