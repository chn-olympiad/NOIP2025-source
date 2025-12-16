#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1000005;
int read(){
	int x = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9'){
		if(ch == '-') f = -1;
		ch = getchar(); 
	}
	while(ch >= '0' && ch <= '9'){
		x = x * 10 + ch - '0';
		ch = getchar();
	}
	return x * f;
}
struct node{
	long long x, flg;
}a[N];
int n, top;
int m;
int x[N], y[N];
int ans;
bool cmp(node x, node y){
	return x.x < y.x;
}
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) {
		x[i] = read(), y[i] = read();
		a[++ top] = {x[i] * 2, 0};
	} 
	for(int i = 1; i <= n; i ++){
		a[++ top] = {x[i] + y[i], 1};
	}
	m *= 2;
//	cout << top << ' ' ;
	sort(a + 1, a + top + 1, cmp);
	
	for(int i = 1; i <= top; i ++){
		if(a[i].flg == 0){
			if(m >= a[i].x){
				ans ++ ;
				m -= a[i].x;
			}
		}else{
			ans += (m / a[i].x);
			m = m % a[i].x;
		}
	}
	cout << ans ;
}
