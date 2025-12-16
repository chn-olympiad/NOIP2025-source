#include <cstdio>
#include <algorithm>
#include <iostream>
#define ll long long
#define N 50005
#define M 21
using namespace std;
const ll F = 1;
ll n, q, L, R, lg[M], l, r;
ll a[N], mx[N][M], mn[N][M], s[N], i, j, k;
ll f;
unsigned long long ans;
ll gmx(ll x, ll y){
	ll z = 0;
//	z = upper_bound(lg, lg+M, y-x+1)-lg-1;
	for(; lg[z+1]<y-x+1; z++);
	return max(mx[x][z], mx[y-lg[z]+1][z]);
}
int main(){
	ios::sync_with_stdio(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%lld", &n);
	for(i=1; i<=n; i++){
		scanf("%lld", a+i);
		s[i] = s[i-1]+a[i];
		mx[i][0] = mn[i][0] = s[i];
	}
	lg[0] = 1;
	for(j=1; j<M; j++){
		lg[j] = lg[j-1]*2;
		for(i=1; i<=n-lg[j]+1; i++)	mx[i][j] = max(mx[i][j-1], mx[i+lg[j-1]][j-1]);
//		for(i=1; i<=n; i++)	mn[i][j] = min(mn[i][j-1], mn[i+lg[j-1]][j-1]);
	}
	scanf("%lld", &q);
	while(q--){
		scanf("%lld%lld", &L, &R);
		ans = 0;
		for(i=1; i<=n; i++){
			f = 1ll<<63;
			for(j=max(i-R+1, F); j<=i; j++){
				f = max(f, gmx(max(j+L-1, i), min(n, R+j-1))-s[j-1]);
			}
			ans ^= i*f;
		}
		cout << ans << '\n';
	}
	return 0;
}
