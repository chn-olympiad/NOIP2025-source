#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#define ll long long
using namespace std;
const int N=5005, P=998244353;
int Case, T, n, m, ans;

struct Candy{
	int val, ind;
	Candy(){}
	bool operator > (const Candy X)const{ return val > X.val; }
}a[N], x[N], y[N];

void dfs(int stat, int depth, int k){
	if(depth == n){
		ll res1 = 0, res2 = 0;
		for(int p=0; p<=k; p++){
			ll cnt = 0;
			for(int i=1; i<=p && p*2<=m; i++) cnt += y[i].val;
			for(int i=1; i<=m-p*2; i++) cnt += x[i].val;
			res1 = max(res1, cnt);
		}
		int i=1, j=1, r=m;
//		if(stat == 30){
//			for(int i=1; i<=1; i++) cout<<x[i]<<' '; cout<<endl;
//		}
		while(r && i<=n-k && j<=k){
			if(2*x[i].val>y[j].val || (2*x[i].val==y[j].val && x[i].val>y[j].val) || r<=1){
				r--;
				res2 += x[i++].val;
			}
			else{
				r-=2;
				res2 += y[j++].val;
			}
		}
//		if(k==4 && x[1]<2e8) cout<<r<<endl;
		while(r && i<=n-k){
			r--;
			res2 += x[i++].val;
		}
		while(r>1 && j<=k){
			r-=2;
			res2 += y[j++].val;
		}
//		if(res1 != res2){
//			cout<<"x: "; for(int p=1; p<=n-k; p++) cout<<x[p].val<<' '; cout<<endl;
//			cout<<"y: "; for(int p=1; p<=k; p++) cout<<y[p].val<<' '; cout<<endl;
//			printf("res1 = %lld, res2 = %lld\n\n", res1, res2);
//		}
		ans += (res1 == res2);
		return;
	}
	x[depth+1-k].val = a[depth+1].val;
	dfs(stat, depth+1, k);
	x[depth+1-k].val = 0;
	
	y[k+1].val = a[depth+1].val;
	dfs(stat + (1<<k), depth+1, k+1);
	y[k+1].val = 0;
	return;
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d %d", &Case, &T);
	if(Case <= 5){
		while(T--){
			scanf("%d %d", &n, &m);
			for(int i=1; i<=n; i++){ scanf("%d", &a[i].val); a[i].ind = i; }
			sort(a+1, a+n+1, greater<Candy>());
			dfs(0, 0, 0);
			printf("%d\n", ans);
			memset(a, 0, sizeof(a));
			ans = 0;
		}
	}
	else{
		while(T--){
			scanf("%d %d", &n, &m);
			for(int i=1; i<=n; i++){ scanf("%d", &a[i].val); a[i].ind = i; }
			sort(a+1, a+n+1, greater<Candy>());
			
		}
	}
	return 0; 
}
