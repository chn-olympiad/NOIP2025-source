#include<bits/stdc++.h>
using namespace std;
namespace Luo_ty{
	const int MAXN = 100005;
	const long long inf = 0x7fffffffffffffff / 2;
	struct C{
		long long x, y;
	}a[MAXN];
	bool cmp(C a, C b){
		return a.x < b.x;
	}
	int main(){
		int n;
		long long m;
		scanf("%d%lld", &n, &m);
		long long Min = inf;
		for(int i = 1;i <= n;i++){
			scanf("%lld%lld", &a[i].x, &a[i].y);
			Min = min(Min, a[i].x + a[i].y);
		}
//		printf("%lld\n", Min);
		long long ans = m / Min * 2;
		m %= Min;
		sort(a + 1, a + n + 1, cmp);
		a[n + 1].x = inf;
		for(int i = 1;i <= n;i++){
			if(m < a[i].x){
				if(a[i].x + a[i + 1].x < Min){
					ans -= 2;
					m += Min;
				}
				else break;
			}
			m -= a[i].x;
			ans++;
		} 
		printf("%lld", ans);
//		while(1);
		return 0;
	}
}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	return Luo_ty::main();
}//Inter Milan & Chelsea 2012
//2MB
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/
