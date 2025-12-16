#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 1e5 + 10;
ll n ,m;
struct Syca {
	ll x ,y;
} ns[N] ,ns2[N];
bool cmp1 (Syca a ,Syca b) {
	return a.x < b.x;
}
bool cmp2 (Syca a ,Syca b) {
	return a.y + a.x < b.y + b.x;
}

ll s[N];
int main() {
	freopen("candy.in" ,"r" ,stdin);
	freopen("candy.out" ,"w" ,stdout);
	scanf("%lld %lld" ,&n ,&m);
	for (int i=1 ;i<=n ;i++) {
		scanf("%lld %lld" ,&ns[i].x ,&ns[i].y);
		ns2[i].x = ns[i].x;
		ns2[i].y = ns[i].y;
	}
	sort(ns+1 ,ns+1+n ,cmp1);
	sort(ns2+1 ,ns2+1+n ,cmp2);
	ll tmp = ns2[1].x + ns2[1].y;
	ll val = m / tmp * 2 ,res = m % tmp; 
	for (int i=1 ;i<=n ;i++) {
		s[i] = s[i-1] + ns[i].x;
	}
	ll l = 0 ,r = m / tmp ,mid;
	ll ans = val;
	for (int i=1 ;i<=n ;i++) {
		ll thi = s[i];
		ll back = (s[i] - res) / tmp + 1;
		if ((s[i] - res) % tmp == 0) {
			back--;
		}
		if (s[i] - res < 0) {
			back = 0;
		}
		//cout<<thi<<" "<<back<<" ";
		ll newv = val - 2*back + i;
		ans = max(ans ,newv);
	}
	printf("%lld" ,ans);
	return 0;
}
/*
3 15
1 7
2 3
3 1
*/
