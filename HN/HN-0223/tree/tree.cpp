#include<bits/stdc++.h>

using namespace std;

int t, n, m;
int mp[4001][4001];

int main(){
	cin >> t;
	while(t--) {
		cin >> n >> m;
		for(int i = 0; i <= n; i++){
			for(int j = 0; j <= n; j++){
				mp[i][j] = -1;
			}
		}
		for(int i = 2; i <= n; i++){
			int u, v = i;
			cin >> u;
			mp[u][v] = 0;
		}
	}
}
