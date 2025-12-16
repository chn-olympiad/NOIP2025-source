// Time Limit: 1.0 s
// Memory Limit: 512 MB
#include <bits/stdc++.h>
using namespace std;

typedef long long i64;
typedef __int128 i128;
#define I inline
#define reg register
typedef pair<int, int> pint;
#define fi first
#define se second
#define mk make_pair

char BG;

const int N = 1e5+5;

int n; i64 m;
struct Candy { i64 x; int y; } A[N];

char ED;

int main() {
//	fprintf(stderr, "[Memory: %.4lf Megabytes]\n", abs(&BG-&ED)/1024.0/1024.0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	scanf("%d%lld", &n, &m);
	i64 Min = LONG_LONG_MAX;
	for (int i = 1; i <= n; i++) {
		scanf("%lld%d", &A[i].x, &A[i].y);
		Min = min(Min, A[i].x+A[i].y);
	}
	sort(A+1, A+n+1, [](auto x, auto y) { return x.x < y.x; });
	for (int i = 1; i <= n; i++) A[i].x += A[i-1].x;
	
	i64 rst = 0;
	for (int i = 0; i <= n; i++) {
		if (A[i].x > m) break;
		rst = max(rst, i+(m-A[i].x)/Min*2);
	}
	printf("%lld", rst);
	
	return 0;
}
/*
Expectation: 100 pts
Compare:
fc "D:\CQ-0029\candy1.ans" "D:\CQ-0029\candy1.out" /N /W
fc "D:\CQ-0029\candy2.ans" "D:\CQ-0029\candy2.out" /N /W
fc "D:\CQ-0029\candy3.ans" "D:\CQ-0029\candy3.out" /N /W
fc "D:\CQ-0029\candy4.ans" "D:\CQ-0029\candy4.out" /N /W
fc "D:\CQ-0029\candy5.ans" "D:\CQ-0029\candy5.out" /N /W
fc "D:\CQ-0029\candy6.ans" "D:\CQ-0029\candy6.out" /N /W
fc "D:\CQ-0029\candy7.ans" "D:\CQ-0029\candy7.out" /N /W
*/
