#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define FOR(i,a,b) for(int i = a; i <= b; i++)
#define pii pair<int, int>
#define vec vector
#define pb push_back
const int MAXN = 1e5+2;
struct NODE{
	int x, y;
	ll sum;
}a[MAXN], b[MAXN], c[MAXN];
int n;
ll m, ans = 0;//, ans1 = 0;
bool cmp1(NODE a, NODE b){
	return a.sum < b.sum;
}
bool cmp2(NODE a, NODE b){
	if(a.x == b.x)return a.y<b.y;
	return a.x < b.x;
}
//bool cmp3(NODE a, NODE b){
//	if(a.y == b.y)return a.x<b.x;
//	return a.y < b.y;
//}
//bool cmp(NODE a, NODE b){
//	if(a.x == b.x)return a.y<b.y;
//	return a.x < b.x;
//}
//priority_queue<pii, vec<pii>, greater<pii>>q;

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	ll m1 = m;
	bool f = 1;
	FOR(i,1,n){
		scanf("%d%d", &a[i].x, &a[i].y);
		a[i].sum = a[i].x+a[i].y;
		b[i].x  = a[i].x;
		b[i].y  = a[i].y;
		b[i].sum  = a[i].sum;
	}
		sort(a+1,a+n+1,cmp1);
		sort(b+1,b+1+n,cmp2);
		ans += (m/a[1].sum)*2;
		m = m % a[1].sum;
		if(m > 0){
			FOR(i,1,n){
				if(b[i].x > m)break;
				ans++;
				m -= b[i].x;
			}
		}
		printf("%lld", ans);
	return 0;
}
