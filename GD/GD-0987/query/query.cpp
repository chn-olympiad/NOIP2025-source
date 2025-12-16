#include<iostream>
#include<cstdio>

using namespace std;
typedef long long ll;
typedef unsigned long long ull;

const int N = 3e3 + 10;
int n, q, a[N], l, r; ll s[N], f[N][N];
ull ans;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for(int i = 1; i <= n; i++){
		cin >> a[i];
		s[i] = s[i-1] + a[i];
	}
	cin >> q; 
	while(q--){
		cin >> l >> r; ans = 0;
		for(int i = r; i >= 1; i--){
			for(int j = 1; j + i - 1 <= n; j++){
				if(i >= l) f[j][j+i-1] = s[j+i-1] - s[j-1];
				else f[j][j+i-1] = -1e18;
				if(i != r && j != 1) f[j][j+i-1] = max(f[j][j+i-1], f[j-1][j+i-1]);
				if(i != r && j + i - 1 != n) f[j][j+i-1] = max(f[j][j+i-1], f[j][j+i]);
			}
		}
		for(int i = 1; i <= n; i++){
			ans ^= (ull)i*f[i][i];
		}
		cout << ans << '\n';
	}
	return 0;
}
