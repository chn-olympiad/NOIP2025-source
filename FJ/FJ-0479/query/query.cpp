#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const ll INF = 1e15;
template <typename T1,typename T2>
T1 min(T1 x,T2 y) { return x > y? y : x; }
const int N = 5e4 + 5;

ll n,q,a[N],s[N];

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	
	cin >> n;
	for(int i = 1; i <= n; i++) cin >> a[i],s[i] = s[i - 1] + a[i];
	
	cin >> q;
	int L,R;
	while(q--)
	{
		cin >> L >> R;
		ull ans = 0;
		for(int x = 1; x <= n; x++)
		{
			ll maxn = -INF;
			deque<int> q;
			int p = max(0,x - R);
			for(int i = x; i <= min(n,x + R - 1); i++)
			{
				while(p <= min(x - 1,i - L))
				{
					while(!q.empty() && s[p] < s[q.back()]) q.pop_back();
					q.push_back(p); p++;
				}
				while(!q.empty() && (i - q.front()) > R) q.pop_front();
//				cout << x << " " << i << " " << q.size() << endl;
				if(!q.empty()) maxn = max(maxn,s[i] - s[q.front()]);
			}
//			cout << x << " " << "Done.\n";
//			cout << maxn << "\n";
			ans ^= (ull)x * (ull)maxn;
		}
		cout << ans << "\n";
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/ 
