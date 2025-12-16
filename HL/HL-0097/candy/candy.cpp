#include <bits/stdc++.h>

using namespace std;

const int N=1e5+5;
const int INF=0x3f3f3f3f;

int n, mn=INF;
long long m, s[N];

struct Node{
	int x, y, d;
	bool operator <(const Node b)const {
		return x<b.x;
	}
}a[N];

void print(__int128 x) {
	if(x/10) print(x/10);
	putchar(x%10+'0');
}

bool check(long long k) {
	__int128 ans=(__int128(1)<<127)-1;
//	print(ans);exit(0);
	for(long long i=(k%2);i<=min(1ll*n, k);i+=2) {
		__int128 sum=s[i]+__int128(1)*(k-i)/2*mn;
		ans=min(ans, sum);
	}//print(ans);exit(0);
	return ans<=m;
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for(int i=1;i<=n;i++) {
		scanf("%d%d", &a[i].x, &a[i].y);
		a[i].d=a[i].x+a[i].y;
		mn=min(mn, a[i].d);
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i].x;
	long long l=0, r=1e18;
	while(l<r) {
		long long mid=(l+r+1)>>1;
		if(check(mid)) l=mid;
		else r=mid-1;
	}
	printf("%lld", l);
	return 0;
}