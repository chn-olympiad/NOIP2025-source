#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=100010;
int n,mn=2000000101;
ll m,ans,sum;
struct node{
	int x,y;
	bool operator <(node b)const
	{
		return x<b.x;
	}
}a[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		mn=min(mn,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1);
	ans=(m/mn)<<1;
	for(int i=1;i<=n;i++)
	{
		sum+=a[i].x;
		if(sum>m) break;
		ans=max(ans,i+(((m-sum)/mn)<<1));
	}
	cout<<ans;
	return 0;
}
