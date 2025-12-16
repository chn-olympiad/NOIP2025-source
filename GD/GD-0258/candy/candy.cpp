#include <bits/stdc++.h>
using namespace std;
const int N = 1e5+9;
struct Node{
	long long x, y;
}a[N];
bool cmp(Node u, Node v){
	return u.x < v.x;
}
int n;
long long duo;
long long m, misum = 0x3f3f3f3f3f3f3f3f, mipos, ans = 0;
Node mn;
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy,out", "w", stdout);
	scanf("%d %lld", &n, &m);
	for(int i = 1; i <= n; i++){
		scanf("%lld %lld", &a[i].x, &a[i].y);
	}
	sort(a+1, a+1+n, cmp);
	for(int i = 1; i <= n; i++){
		if((a[i].x + a[i].y) < misum){
			misum = (a[i].x + a[i].y);
			mipos = i;
		}
	}
	mn = a[mipos];
	duo = m%misum;
	ans = m/misum*2 + (duo >= mn.x);
	for(int i = 1; i <= n; i++){
		a[i].x += a[i-1].x;
	}
	long long tmp = mn.x;
	for(int i = 1; i <= n; i++){
		if(i >= mipos){
			tmp = mn.y;
		}
		ans = max(ans, i + (m-a[i].x)/misum*2 + ((m-a[i].x)%misum >= tmp));
	}
	printf("%lld", ans);
	return 0;
}
