#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
int n,pos;
ll m,ans,sum,scandy;
struct Candy
{
	int x,y;
}candy[N];
bool cmp(Candy a,Candy b)
{
	return a.x<b.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>candy[i].x>>candy[i].y;
	}
	sort(candy+1,candy+n+1,cmp);
	for(int i=1;i<=n;i++)
		if(!pos||candy[pos].x+candy[pos].y>candy[i].x+candy[i].y)
			pos=i;
	scandy=candy[pos].x+candy[pos].y;
	ans=(m/scandy)*2;
	for(int i=1;i<=n;i++)
	{
		sum+=candy[i].x;
		if(sum>m)break;
		ans=max(ans,i+((m-sum)/scandy)*2);
	}
	cout<<ans;
	return 0;
}