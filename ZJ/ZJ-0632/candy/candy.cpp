#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 1e5 + 5;
int n;
ll m, ans=0, mins=2147483647, nows=0;
struct node{
	ll x, y, s;
};
node a[N];
bool tmp(node i, node j){
	if (i.x != j.x) return i.x < j.x;
	else return i.y < j.y;
}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> a[i].x >> a[i].y;
		a[i].s = a[i].x + a[i].y;
		mins = min(mins, a[i].s);
	}
	sort(a+1, a+n+1, tmp);
	ans = (m/mins) * 2;
	for(int i = 1; i <= n; i++){
		nows += a[i].x;
		ll op=i;
		op += ((m-nows) / mins) * 2;
		ans = max(ans, op);
	}
	cout << ans << endl;
	fclose(stdin);
	fclose(stdout);
	return 0;
}

