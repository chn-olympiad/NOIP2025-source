#include<bits/stdc++.h>
using namespace std;

//-D_DEBUG_GLIBCXX
#define ll long long
#define int ll
#define INF 0x3f3f3f3f
#define PII pair<int,int>
#define rep(k,a,b) for (int k = a;k <= b;k++)
#define all(a) a.begin(),a.end()
#define mem(a,b) memset(a,b,sizeof a)
#define pb push_back
#define vct vector
#define endl '\n'
#define sz(a) ((int)a.size())
#define rof(k,a,b) for (int k = a;k >= b;k--)

int n ;
ll m ;

void solvemain()
{
	cin >>n >> m;
	vector<array<ll,3> > a(n + 2);
	
	rep(i,1,n)
	{
		cin >> a[i][0] >> a[i][1];
		a[i][2] = a[i][0] + a[i][1];
	}
	sort(a.begin() + 1,a.begin() +n + 1,[](array<ll,3> x,array<ll,3> y){return x[2] < y[2];});
	ll mnp = a[1][0] + a[1][1];
	sort(a.begin() + 1,a.begin() + n + 1);
	ll res = 0,S = 0 ;
	res = max(res,2 * (m/mnp));
	for (int i = 1;i <= n;i++)
	{
		S += a[i][0];
		if (m < S) break;
		res = max(res,i + 2 * ((m - S)/mnp));
	}
	cout << res << endl;
	
	
}

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;t = 1;
	while (t--)
	{
		solvemain();
	}
	return 0;
}
/*
2 10
4 1
3 3

*/
