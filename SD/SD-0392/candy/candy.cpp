#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN = 1e5 + 10;
inline ll read(){
	ll x = 0, f = 1; char c = getchar();
	while(c < '0' || c > '9'){if(c == '-')f = -1; c = getchar();}
	while(c >= '0' && c <= '9'){x = (x << 3) + (x << 1) + (c - '0'); c = getchar();}
	return f * x;
}
ll n, m, sum[MAXN], s, ans;
struct Node{
	ll x, y, z;
}a[MAXN];
bool cmp1(Node x, Node y){
	return x.z < y.z;
}
bool cmp2(Node x, Node y){
	return x.x < y.x;
}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = read();
	for(int i = 1; i <= n; i++){
		a[i].x = read();
		a[i].y = read();
		a[i].z = a[i].x + a[i].y;
	}
	sort(a + 1, a + n + 1, cmp1);
	s = a[1].z;
	sort(a + 1, a + n + 1, cmp2);
	for(int i = 1; i <= n; i++)
		sum[i] = sum[i - 1] + a[i].x;
	for(int i = 0; i <= n; i++){
		ll r = m - sum[i];
		ans = max(ans, i + 2 * (r / s));
	}
	cout << ans;
	return 0;
}
