#include <bits/stdc++.h>

using namespace std;

#define int long long
const int N = 1e5+10;
const int M = 1e18+10;
typedef struct cd{
	int x, y;
	inline int calc(int n){
		if(n & 1)
			return (x+y) * (n>>1) + x;
		return (x+y) * (n>>1);
	}
	friend bool operator < (cd a, cd b){
		return a.x+a.y < b.x+b.y;
	}
}cd;
cd a[N];
inline bool cmp(cd a, cd b){
	return a.x < b.x;
}
int pre[N];

signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout); 
//	ios::sync_with_stdio(0);
//	cin.tie(0); 
	int n, m;
	scanf("%lld%lld", &n, &m);
	for(int i = 1; i <= n; i++)
		scanf("%lld%lld", &a[i].x, &a[i].y);
	sort(a+1, a+1+n);
	int sum = a[1].x + a[1].y;
//	cout << sum << endl;
	sort(a+1, a+1+n, cmp);
//	for(int i = 1; i <= n; i++)
//		cout << a[i].x << ' ' << a[i].y << endl;
	int flg = n+1;
	for(int i = 1; i <= n; i++){
		pre[i] = pre[i-1] + a[i].x;
		if(pre[i] >= m){
			flg = i;
			break; 
		}
	}
	flg--;
	int ans = ((int)(m/sum))*2;
	for(int i = 1; i <= flg; i++){
//		cout << ans << endl;
		ans = max(ans, ((int)((m-pre[i])/sum))*2 + i);
	}
	cout << ans;
	return 0;
}
