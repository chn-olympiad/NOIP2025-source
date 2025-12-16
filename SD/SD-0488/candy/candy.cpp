#include <iostream>
#include <cstdio>
#include <algorithm>
#define int long long
using namespace std;
const int N=1e5+7;
int to[N],mj[N];
struct P
{
	int x,y;
}ca[N];
bool cmp(P a,P b) {return a.x<b.x;}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>ca[i].x>>ca[i].y;
		to[i]=ca[i].x+ca[i].y;
	}
	sort(ca+1,ca+n+1,cmp);
	sort(to+1,to+n+1);
	int cnt=0;
	for(int i=1;i<=n;i++)
	{
		if(ca[i].x>=to[1]) break;
		mj[++cnt]=mj[cnt-1]+ca[i].x;
	}
	int ans=0;
	for(int i=0;i<=cnt;i++)
	{
		int ts=m,sum=0;
		ts-=mj[i];
		sum+=i;
		sum+=2*ts/to[1];
		ans=max(ans,sum);
	}
	cout<<ans;
	return 0;
}
