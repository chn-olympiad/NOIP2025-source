// Think TWICE, code ONCE.
#include<bits/stdc++.h>
#define pb push_back
#define popcnt __builtin_popcountll
#define debug printf("Passed line %d\n", __LINE__)

using namespace std;
typedef long long ll;
typedef vector<int> vint;
typedef pair<int, int> PII;

template<typename T> inline void read(T &x){
	x = 0; bool F = 0; char c = getchar();
	for (;!isdigit(c);c = getchar()) if (c == '-') F = 1;
	for (;isdigit(c);c = getchar()) x = x*10+(c^48);
	if (F) x = -x;
}

template<typename T1, typename ...T2> inline void read(T1 &x, T2 &...y){read(x), read(y...);}

template<typename T> inline void checkmax(T &x, const T &y){if (x<y) x = y;}

template<typename T> inline void checkmin(T &x, const T &y){if (x>y) x = y;}

const int N = 1e5+5;
ll x[N], ans, m;
int n;

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	read(n, m); ll y, Min = 3e9, t;
	for (int i = 1;i<=n;i++){
		read(x[i], y);
		checkmin(Min, x[i]+y);
	}
	sort(x+1, x+n+1);
	for (int i = 1;i<=n;i++) x[i] += x[i-1];
	for (int i = 0;i<=n;i++){
		t = m-x[i];
		if (t>=0) checkmax(ans, i+t/Min*2);
	}
	printf("%lld\n", ans);
	return 0;
}