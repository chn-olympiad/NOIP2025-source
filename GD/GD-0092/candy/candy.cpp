#include<algorithm>
#include<stdio.h>
#define ll long long
#define N 200005

using namespace std;

ll rd() {
	char c=getchar(); ll x=0, y=1;
	while(!(c >= '0'&& c <= '9' || c == '-')) c=getchar();
	if(c == '-') y=-1, c=getchar(); 
	while(c >= '0' && c <= '9') x=x*10+c-'0', c=getchar();
	return x*y;
}
ll n, m;
struct node {
	ll x, y;
} a[N];
bool cmp(node x, node y) {return x.x < y.x;}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n=rd(), m=rd();
	ll mn=1e10;
	for(int i=1; i<=n; i++) a[i].x=rd(), a[i].y=rd(), mn=min(mn, a[i].x+a[i].y);
	sort(a+1, a+n+1, cmp);
	ll ans=0, sum=0;
	for(int i=0; i<=n; i++) {
		sum+=a[i].x;
		ans=max(ans, i+((m-sum)/mn)*2);
	}
	printf("%lld", ans);
	return 0;
}
