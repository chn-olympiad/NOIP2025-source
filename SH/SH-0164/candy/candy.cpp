#include<bits/stdc++.h>
using namespace std;
long long n, m, ans, both;
struct Candy{
	long long one, two;
}c[100005];
bool cmp1(Candy x, Candy y){
	return x.two < y.two;
}
bool cmp2(Candy x, Candy y){
	return x.one < y.one;
}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		long long a, b;
		cin >> a >> b;
		c[i].one = a;
		c[i].two = a + b;
	}
	sort(c + 1, c + n + 1, cmp1);
	both = c[1].two;
	sort(c + 1, c + n + 1, cmp2);
	for(int i = 1; i <= n; i++){
		if(m >= c[i].one){
			m -= c[i].one;
			ans = max(ans, m / both * 2 + i);
		} 
		else break;
	}
	cout << ans;
	return 0;
}
