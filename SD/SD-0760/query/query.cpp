#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cstring>

using namespace std;

typedef long long LL;
typedef unsigned long long ULL;

const int N = 5e4+10;

int n , q;
LL a[N];

int main() {
	freopen("query.in" , "r" , stdin);
	freopen("query.out" , "w" , stdout);
	scanf("%d" , &n);
	for(int i = 1 ; i <= n ; i ++) {
		scanf("%lld" , &a[i]);
		a[i] += a[i-1];
	}
	scanf("%d" , &q);
	
	while(q --) {
		int L , R; scanf("%d%d" , &L , &R);
		ULL res = 0;
		for(int pos = 1 ; pos <= n ; pos ++) {
			LL pres = -1e18;
			for(int len = L ; len <= R ; len ++) {
				int l = max(1 , pos-len+1);
				for(int i = l ; i <= pos ; i ++) {
					int r = i+len-1;
					if(r > n) break;
					pres = max(pres , a[r]-a[i-1]);
				}
			}
			
			ULL tmp1 = pres , tmp2 = pos;
			res ^= tmp1*tmp2;
		}
		cout << res << '\n';
	}
	return 0;
}

