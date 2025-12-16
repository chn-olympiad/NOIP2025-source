#include<bits/stdc++.h>
using namespace std;
namespace Luo_ty{
	const int MAXN = 50005;
	int a[MAXN];
	long long sum[MAXN];
	int main(){
		int n;
		scanf("%d", &n);
		for(int i = 1;i <= n;i++){
			scanf("%d", &a[i]);
			sum[i] = sum[i - 1] + a[i];
		}
		for(int len = 1;len <= n;len++){
			for(int l = 1;l + len - 1 <= n;l++){
				int r = l + len - 1; 
			}
		}
		int q;
		scanf("%d", &q);
		for(int i = 1, l, r;i <= q;i++){
			scanf("%d%d", &l, &r);
			
		}
		return 0;
	}
}
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	return Luo_ty::main();
}//Inter Milan & Chelsea 2012
