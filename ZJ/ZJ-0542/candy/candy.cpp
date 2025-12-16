#include<bits/stdc++.h>
using namespace std;
int n;
long long m,ans;
struct node
{
	int a,b;
}d[100005];
bool cmp1(node x,node y)
{
	return x.a < y.a;
}
bool cmp2(node x,node y)
{
	return x.a+x.b < y.a+y.b;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> n >> m;
	for(int i(1);i <= n;++i)
	{
		cin >> d[i].a >> d[i].b;
	}
	sort(d+1,d+1+n,cmp2);
	int ab = d[1].a+d[1].b;
	sort(d+1,d+1+n,cmp1);
	ans = m/ab*2;
	long long sum(0);
	for(int i(1);i <= n;++i)
	{
		if(sum+d[i].a > m) break;
		sum += d[i].a;
		ans = max(ans,i+(m-sum)/ab*2);
	}
	cout << ans;
}
