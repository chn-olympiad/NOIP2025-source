#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define Air
inline int read(){
	int t = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9'){
		if(ch == '-') f = -f;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9'){
		t = t * 10 + ch - '0';
		ch = getchar();
	}
	return t *f;
} 
int n;
const int N = 1e5 + 10;
int m;
struct Data{
	int x, y;
}a[N];
signed main(){
#ifdef Air	
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
#endif
	n = read();
	m = read();
	for(int i = 1; i <= n; i++){
		a[i] = {read(), read()};
	}		
	sort(a + 1, a + 1 + n, [](Data x, Data y){
		return x.x + x.y < y.x + y.y;
	});
	int ans = 0;
	int tmp = a[1].x + a[1].y;
	sort(a + 1, a + 1 + n, [](Data x, Data y){
		return x.x < y.x;
	});
	int sum = 0; 
	ans = m / tmp * 2;
	for(int i = 1; i <= n; i++){
		sum += a[i].x;
		if(sum > m) break; 
		int rans = 0;
		rans += i + (m - sum) / tmp * 2;
		ans = max(ans, rans);
	} 
	cout << ans;
	return 0; 
}
