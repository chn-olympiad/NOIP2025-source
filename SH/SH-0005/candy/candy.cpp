#include<iostream>
#include<cstdio>
#include<algorithm>
#define rep(i, a, b) for(int i = (a); i <= (b); i++)
#define per(i, a, b) for(int i = (a); i >= (b); i--)
using namespace std;
const int N = 100010;
typedef long long ll;
int n;
ll ans, m, x[N], y[N], k;

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	k = 2e9;
	scanf("%d%lld", &n, &m);
	rep(i, 1, n)
		scanf("%lld%lld", &x[i], &y[i]),
		k = min(k, x[i]+y[i]);
	ans = m / k * 2;
	ll sum = 0;
	sort(x+1, x+n+1);
	rep(i, 1, n){
		sum += x[i];
		if(sum > m) break;
		ans = max(ans, i + (m-sum)/k*2);
	}
	printf("%lld\n", ans);
	return 0;
}
// g++ -std=c++14 -O2 -fsanitize=undefined -Wall -Wextra -Wno-unused-result candy.cpp -o candy && ./candy