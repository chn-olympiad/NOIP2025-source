#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 3e5 + 5;
int n, mn;
ll m;
int x[N], y[N];
struct node{
	int x, y;
	bool operator < (const node ttt) const{
		return x < ttt.x;
	} 
}s[N];
ll sum[N];
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for(int i = 1; i <= n; i++) 
		scanf("%d%d", &s[i].x, &s[i].y);
	mn = s[1].x + s[1].y;
	for(int i = 2; i <= n; i++)
		mn = min(mn, s[i].x + s[i].y);	
	sort(s + 1, s + n + 1);
	for(int i = 1; i <= n; i++) sum[i] = sum[i - 1] + s[i].x;
	int ans = 0;
	for(int i = 0; i <= n; i++)
		if(m >= sum[i])
			ans = max(ans, i + int((m - sum[i]) / mn) * 2);
	printf("%d\n", ans);
}
