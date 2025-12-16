#include<bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;
const int INF = 2e9 + 7;

int n, m;
int x[N];
int w[N];
int f[N];

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> n >> m;
	for(int i = 0; i < n; i++){
		int y;
		cin >> x[i] >> y;
		w[i] = x[i] + y;
	}
	for(int i = 0; i < n; i++){
		for(int j = m; j >= x[i]; j--){
			f[j] = max(f[j], f[j - x[i]] + 1);
		}
	}
	for(int i = 0; i < n; i++){
		for(int j = w[i]; j <= m; j++){
			f[j] = max(f[j], f[j - w[i]] + 2);
		}
	}
	cout << f[m] << endl;
	return 0;
}
