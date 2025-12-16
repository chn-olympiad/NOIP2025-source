#include <cstdio>
#include <algorithm>
#define ll long long
#define N 5005
using namespace std;
const ll mo = 998244353;

int C, T, n, m, i, j, t;
ll a[N], s, f, b[N], c[N][N];
bool cmp(ll x, ll y){
	return x > y;
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d%d", &C, &T);
	b[0] = 1;
	for(i=1; i<N; i++)	b[i] = b[i-1]*2 %mo;
	c[0][0] = 1;
	for(i=1; i<N; i++){
		for(j=1; j<=i; j++){
			c[i][j] = c[i-1][j]+c[i-1][j-1];
			if(c[i][j] >= mo)	c[i][j] -= mo;
		}
	}
	while(T--){
		s = f = 0;
		scanf("%d%d", &n, &m);
		for(i=1; i<=n; i++)	scanf("%lld", a+i), a[i] *= 2;
		sort(a+1, a+1+n);
		if(a[1] == a[n] || m == 1 || m == 2*n-1){
			printf("%lld\n", b[n]);
			continue;
		}
		if(m == 2){
			for(i=1; i<n; i++){
				if(a[i] <= a[n]/2)	continue;	//确保会选i 
				if(a[i] < a[n])	s ++, s %= mo;
				f = lower_bound(a+1, a+1+i, a[n]-a[i])-a;
				s += b[f-1]-1+mo, s %= mo;
			} 
			printf("%lld\n", (b[n]-s+mo)%mo);
			continue;
		}
		if(a[1] > a[n]/2){
		}
	}
	return 0;
}

/*

剩余2元时
最大2元为c
最大两个1元分别为a,b (a>=b)
则当 a>c/2且a+b<c时不为答案 
 
b>c/2:会买b
b<c:买b原价低 

剩余3元时
1： 
*/
