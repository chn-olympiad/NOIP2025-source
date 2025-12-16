/*
Best believe I'm still bejeweled
When I walk in the room
I could still make the whole place shimmer
......
Dimonds in my eyes
I polish up real Nice
*/
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 2e5 + 10;
struct node{
	ll x, y;
} A[N];
vector<ll> T1, T2; 
ll n, m;
bool check(ll x) {
	double sum = 0;
	ll j = 0;
	if (x % 2 == 1) x--, sum += T1[j], j++;
	while (x > 0 && j + 1 < T1.size() && T1[j] + T1[j + 1] <= T2[0]) {
		sum += (T1[j] + T1[j + 1]);
		j += 2;
		x -= 2;
	}
	sum += x / 2 * T2[0];
	if (sum > m) return 0;
	else return 1;
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) scanf("%lld%lld", &A[i].x, &A[i].y);
	for (int i = 1; i <= n; i++) {
		T1.push_back(A[i].x);
		T2.push_back(A[i].x + A[i].y);
	}
	sort(T1.begin(), T1.end());
	sort(T2.begin(), T2.end());
	ll l = 0, r = m, mid;
	while (l <= r) {
		mid = l + r >> 1;
		if (check(mid)) l = mid + 1;
		else r = mid - 1;
	} 
	printf("%lld", r);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
