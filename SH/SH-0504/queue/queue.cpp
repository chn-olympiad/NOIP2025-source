#include <iostream>
using namespace std;

int a[50005], s[50005];
int n, q;
void solve1(){
	while (q--){
		int l, r;
		cin >> l >> r;
		for (int i = l; i <= r; i++)
			for (int i = 1)
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i++)
		cin >> a[i], s[i] = s[i-1] + a[i];
	cin >> q;
	if (n <= 1000 && q == 1){
		solve1();
	}
	return 0;
} 
