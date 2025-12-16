#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10;
// struct node
// {
// 	int val,op;
// 	bool operator <(const node x)
// 	{
// 		if(val*x.op==x.val*op)
// 		{
// 			return op<x.op;
// 		}else
// 		{
// 			return val*x.op<x.val*op;
// 		}
// 	}
// };
int n,m,ans;
int a[N],b[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int x,y;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x>>y;
		a[i]=x;
		b[i]=x+y;
	}
	sort(a+1,a+1+n);
	sort(b+1,b+1+n);
	x=m/b[1];
	ans=x*2;
	y=0;
	for(int i=1;i<=n;i++)
	{
		y+=a[i];
		if(y>m)
		{
			break;
		}
		x=(m-y)/b[1];
		ans=max(ans,i+x*2);
	}
	cout<<ans;
}