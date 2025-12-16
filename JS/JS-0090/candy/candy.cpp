// candy
#include <iostream>
#include <algorithm>
#define ll long long
#define F first
#define S second
#define pii pair<int, int>
#define rep(i, s, t) for(int i=(s); i<=(t); ++i)
#define debug(x) cerr<<#x<<":"<<x<<endl;
using namespace std;
const int N=100010;

int n; ll m;
struct node {ll x, y, s;} a[N];
inline bool cmp1(node a, node b)
{
	if(a.s!=b.s) return a.s<b.s;
	return a.x<b.x;
}
inline bool cmp2(node a, node b) {return a.x<b.x;}
inline ll solve(ll m)
{
	ll k=m/a[1].s; m%=a[1].s;
	k*=2;
	if(m>=a[1].x) ++k;
	return k;
}

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	rep(i, 1, n)
	{
		scanf("%lld%lld", &a[i].x, &a[i].y);
		a[i].s=a[i].x+a[i].y;
	}
	sort(a+1, a+n+1, cmp1);
	sort(a+2, a+n+1, cmp2);
	ll sum=0, cnt=0, ans=0;
	ans=max(ans, solve(m-sum));
	rep(i, 2, n) // use extra x from 2 to i
	{
		sum+=a[i].x, ++cnt;
		if(sum>m) break;
		ans=max(ans, cnt+solve(m-sum));
	}
	printf("%lld", ans);
	
	return 0;
}