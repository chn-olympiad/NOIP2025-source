#include <iostream>
#include <queue>
#include <algorithm>
#define rep(i, j, k) for(int i = j; i <= k; i++)
#define rop(i, j, k) for(int i = j; i >= k; i--)
#define ll long long
#define mpr make_pair
#define big __int128
using namespace std;
const int N = 1e5 + 5, inf = 1e9 + 7;
int n;
ll m, s[N], res, cnt;
struct poi{
	int x, y, nw1, nw2, nw;
}a[N], b[N];
priority_queue<pair<int, int> > q;
inline int cmp(poi x, poi y)
{
	return x.x == y.x ? x.y < y.y : x.x < y.x;
}
inline int cmp2(poi x, poi y)
{
	return x.x + x.y < y.x + y.y;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	rep(i, 1, n) cin >> a[i].x >> a[i].y;
	sort(a + 1, a + n + 1, cmp2);
	ll tmp = m;
	int sum = a[1].x + a[1].y;
	cnt = tmp / sum;
	tmp %= sum;
	pair<int, int> st = mpr(a[1].x, a[1].y);
	cnt *= 2;
	rep(i, 1, n){
		if(mpr(a[i].x, a[i].y) == st){
			rep(j, 1, min(cnt, (ll)n - 2)){
				q.push({a[i].x, i});
				q.push({a[i].y, i});
				a[i].nw1++;
				a[i].nw2++;
				a[i].nw += 2;
			}
			break;	
		}
	}
	rep(i, 1, n){
		cnt++;
		if(!(a[i].nw & 1)) a[i].nw1++, a[i].nw++, tmp -= a[i].x, q.push({a[i].x, i});
		else a[i].nw2++, a[i].nw++, tmp -= a[i].y, q.push({a[i].y, i});
		while(tmp < 0){
			pair<int, int> u = q.top();
			q.pop();
			cnt--;
			a[u.second].nw--;
			if(a[u.second].x == u.first) a[u.second].nw1--;
			else a[u.second].nw2--; 
			if(a[u.second].nw1 - a[u.second].nw2 < -1 || a[u.second].nw1 - a[u.second].nw2 > 1){
				cnt++;
				a[u.second].nw++;
				if(a[u.second].x == u.first) a[u.second].nw1++;
				else a[u.second].nw2++; 
			}
			else tmp += u.first;
		}
		res = max(res, cnt);
	}
	cout << res;	
	return 0;
}
