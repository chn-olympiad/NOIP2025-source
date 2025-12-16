#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int N = 3010;
const ll INF = 2e18;
ll q ,n ,ns[N] ,s[N];
ull ans;

int main() {
	scanf("%lld" ,&n);
	for (int i=1 ;i<=n ;i++) {
		scanf("%lld" ,&ns[i]);
		s[i] = s[i-1] + ns[i];
	}
	scanf("%lld" ,&q);
	for (;q--;) {
		ll l ,r;
		scanf("%lld %lld" ,&l ,&r);
		ll thi = -INF;
		for (int k=1 ;k<=n ;k++) {
			for (int j=l ;j<=r ;j++) {
				for (int i=1 ;(i+j-1)<=n ;i++) {
					ll sthi = s[i+j-1] - s[i-1];
					if 
					thi = max(sthi ,thi);
				}
			}
		}
	}
	
	
	return 0;
}
