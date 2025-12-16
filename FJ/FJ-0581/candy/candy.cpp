#include<bits/stdc++.h>
using namespace std;
struct node
{
	long long x,y;
};
bool cmp(node a,node b)
{
	return a.x<b.x;
}
node c[100005];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m,t,ans,mi=1e18;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>c[i].x>>c[i].y;
		mi=min(mi,c[i].x+c[i].y);
	}
	sort(c+1,c+1+n,cmp);
	ans=m/mi*2;
	for(int i=1;i<=n;i++)
	{
		m-=c[i].x;
		t=m/mi*2;
		ans=max(ans,t+i);
	}
	cout<<ans;
	return 0;
}
