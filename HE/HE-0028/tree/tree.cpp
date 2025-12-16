#include <bits/stdc++.h>
#define int long long
#define ld double
#define Blue_Archive return 0 
using namespace std;
constexpr int N = 8e3;
constexpr int M = 1.6e4;
constexpr int mod = 998244353;

int n;
int m;
int T;
int top;
int ans;
int anss;
int stk[N];
int val[N];

bool te[N];

vector<int> e[N];

inline bitset<N> dfss(int x,int f)
{
	bitset<N> res;
	res.reset();
	for(int v : e[x])
	{
		if(v == f) continue;
		res |= dfss(v,x);
	}
	if(te[x])
	{
		res[val[x]] = 1;
	}
	bool flag = 0;
	for(int i = 0;i < n;i ++)
	{
		if(!res[i])
		{
			if(!flag)
			{
				res[i] = 1;
				flag = 1;
			} 
			anss += i;
			break;
		}    
	} 
	return res;
}

inline void check()
{
	anss = 0;
	dfss(1,0);
	ans = max(ans,anss);
}

inline void dfs(int x)
{
	if(x == top + 1) 
	{
		check();
		return;
	}
	for(int i = 0;i < n;i ++)
	{
		val[stk[x]] = i;
		dfs(x + 1);
	} 
}

inline void work()
{
	ans = 0;
	for(int i = 1;i <= n;i ++) e[i].clear();
	cin >> n >> m;
	for(int i = 2,x;i <= n;i ++) 
	{
		te[i] = 0;
		cin >> x;
		e[x].push_back(i);
		e[i].push_back(x);
	}
	top = 0;
	for(int i = 2;i <= n;i ++) if(e[i].size() == 1) stk[++ top] = i,te[i] = 1;
	dfs(1);
	cout << ans << '\n';
}

signed main()
{
	freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> T;
	while(T --) work();
	Blue_Archive;
}