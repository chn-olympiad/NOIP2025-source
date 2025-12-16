#include<bits/stdc++.h>

using namespace std;

#define ll long long

const int N = 1e5 + 5;

int n, a[N], L, R, q, ans[N]; 

int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i ++) cin >> a[i];
	cin >> q;
	while (q --) {
		cin >> L >> R;
		for (int i = L; i <= R; i ++) {
			for (int l = 1; l + i - 1 <= n; l ++) {
				int sum = 0;
				for (int k = l; k <= l + i - 1; k ++) {
					sum += a[k];
				}
				for (int k = l; k <= l + i - 1; k ++) {
					ans[k] = max(ans[k], sum);
				}
			}
		}
		int sum = 0;
		for(int i = 1; i <= n; i ++) {
			sum ^= (i * ans[i] % (int)pow(2, 64));
		}
		cout << sum << '\n';
	}
	
}
//检查freopen
//删调试信息
//检查是否要开long long
//拼上暴力

