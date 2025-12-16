#include <bits/stdc++.h>

#define LL long long
using namespace std;
const int N = 1e5 + 10;
struct node{
	int a, b;
	LL c;
}can[N];
bool cmp(node x, node y){
	return x.c < y.c;
}
bool cmp2(node x, node y){
	return x.a < y.a;
}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int n; LL m;
	cin >> n >> m;
	LL minc = 10000000000ll;
	for(int i = 1;i <= n; i++){
		cin >> can[i].a >> can[i].b;
		can[i].c = can[i].a + can[i].b;
		minc = min(minc, can[i].c);
	}	
	LL ans = 0, cm = m;
	sort(can + 1, can + n + 1, cmp2);
	for(int i = 1;i <= n;i ++){
		if(m - can[i].a >= 0 && can[i].a * 2 <= minc){
			m = m - can[i].a;
			ans++;
			swap(can[i].a, can[i].b);
		}
	}
//	LL sum = 0, s = 0;
	ans = ans + 2ll * (m / minc);
	m = m % minc;
	sort(can + 1, can + n + 1, cmp2);
	LL s = 0, sum = 0, lst = 0;
	for(int i = 1;i <= n;i ++){
		if(m - can[i].a >= 0){
			m -= can[i].a;
			ans++;
		}
	}
	
//	cout << s << " ";
	cout << ans << "\n";
	return 0;
}
