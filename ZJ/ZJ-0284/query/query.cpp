#include <bits/stdc++.h>
using namespace std;
const int N = 5e4 + 10;
int num[N];
long long cha[N];
int read(){
	int s = 0;
	bool tf = 1;
	char ch = getchar();
	while(ch > '9' || ch < '0'){
		if(ch == '-') tf = 0;
		ch = getchar();
	}
	while(ch <= '9' && ch >= '0'){
		s = (s << 3) + (s << 1) + (ch ^ 48);
		ch = getchar();
	}
	return tf ? s : -s;
}
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int n;
	cin >> n;
	for(int i = 1; i <= n; i++){
		num[i] = read();
		cha[i] = cha[i - 1] + num[i];
	}
	int q, l, r;
	cin >> q;
	while(q--){
		l = read();
		r = read();
		unsigned long long ans = 0;
		for(int i = 1; i <= n; i++){
			long long ma = -0x3f3f3f3f3f3f3f3f;
			for(int k = l; k <= r; k++){
				for(int j = max(1, i - k + 1); j <= min(i, n - k + 1); j++){
					ma = max(ma, cha[j + k - 1] - cha[j - 1]);
				}
			}
			ans = ans ^ (i * ma);
		}
		cout << ans << "\n";
	}
	return 0;
}
