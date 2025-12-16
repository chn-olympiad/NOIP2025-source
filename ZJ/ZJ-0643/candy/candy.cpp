#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 1e6 + 10;
ll n, m;
ll ans = -1;
ll w[2][N],st[N];
ll f[N];

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	cin >> n >> m;
	for(int i = 1;i <= n;i ++){
		cin >> w[0][i] >> w[1][i];
	}
	
	for(int i = 1;i <= n;i ++)
		for(int j = m;j >= 1;j --){
			int k = 0;
			while(j - k * w[st[i]][i] >= 0){
				if(f[j] <= f[j - k * w[st[i]][i]] + k){
					f[j] = f[j - k * w[st[i]][i]] + k;
					st[i] = (st[i] + 1) % 2;
				}
				k ++;
			}
		}
			
	cout << f[m];
	return 0;
}
