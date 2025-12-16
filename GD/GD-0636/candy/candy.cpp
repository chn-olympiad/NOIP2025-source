#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
#define db double
#define ldb long double
#define pii piar<int,int>
#define ls(rt) (rt<<1)
#define rs(rt) (rt<<1|1)

const int N=1e5;
const ll inf=1e18;

int n;
ll m;
struct line
{
	ll x,y;
	bool operator<(line a){return x<a.x;}
}a[N+5];
ll qa[N+5];

void solve()
{
	cin>>n>>m;
	ll mi=inf;
	for(int i = 1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		mi=min(a[i].x+a[i].y,mi);
	}
	sort(a+1,a+1+n);
	ll ans=m/mi*2;
	for(int i = 1;i<=n;i++)
		qa[i]=qa[i-1]+a[i].x;
	for(int i = 1;i<=n;i++)
	{
		ll now=(m-qa[i])/mi*2;
		now+=i;
		ans=max(ans,now);
	}
	cout<<ans<<endl;
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t=1;
//	cin>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}
/*
2 10
4 1
3 3
*/
