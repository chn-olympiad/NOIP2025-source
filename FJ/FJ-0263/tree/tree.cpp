#include <iostream>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <algorithm>
#define ll long long
using namespace std;
const int N = 8e3 + 10;
int tu, n, m, ans;
int p[N], t[N], a[N]; 
bool cmp(int ha, int hahaha) {
	return ha > hahaha;
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> tu;
	while(tu--) {
		ans = 0;
		cin >> n >> m;
		for(int i = 1; i <= n; ++i) t[i] = 0;
		for(int i = 2; i <= n; ++i) {
			cin >> p[i];
//			if(p[i] == 1) x++;
			if(p[i] != 1) t[p[i]]++;  
		}
		for(int i = 2; i <= n; ++i) {
			if(p[i] == 1 && t[i] == 0) ans++; 
		}
//		cout << ans << " ";
		sort(t + 1, t + n + 2, cmp);
		for(int i = 1; i <= n; ++i) {
			if(t[i] == 0) break;
			ans += t[i] + 2;
		}
		ans += t[1] + 2; 
		cout << ans << "\n";
	}
	return 0;
}

