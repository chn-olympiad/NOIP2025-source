#include <bits/stdc++.h>
using namespace std;

const int MXN = 1e5;

int n;
long long m, ns;
struct node{
	int x, y;
}a[MXN];
int mn;

long long read(){
	long long x = 0;
	char c = getchar();
	for(;c < '0' || c > '9';) c = getchar();
	for(;c >= '0' && c <= '9';c = getchar()) x = (x << 1) + (x << 3) + (c ^ 48);
	return x;
}

bool cmp(node x, node y){
	return x.x < y.x;
}

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int i;
	n = read();
	m = read();
	for(i = 0;i < n;++i){
		a[i].x = read();
		a[i].y = read();
	}
	sort(a, a + n, cmp);
	mn = a[0].x + a[0].y;
	for(i = 1;i < n;++i) mn = min(mn, a[i].x + a[i].y);
	long long sum = 0;
	ns = m / mn * 2;
	for(i = 0;i < n;++i){
		sum += a[i].x;
		ns = max(ns, (m - sum) / mn * 2 + i + 1);
	}
	printf("%lld", ns);
	return 0;
}
