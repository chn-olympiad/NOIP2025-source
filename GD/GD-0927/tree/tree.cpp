#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 2e6 + 5;

int t;
int n, m;
int ls[maxn], rs[maxn];

void fan1(){
	cout << n + 1 << "\n";
}
signed main(){
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while(t--){
		cin >> n >> m;
		memset(ls, 0, sizeof ls);
		memset(rs, 0, sizeof rs);
		for(int i = 1; i < n; i++){
			int p = 0;
			cin >> p;
			if(!ls[p]){
				ls[p] = i;
			}else{
				rs[p] = i;
			}
		}
		if(m <= 2){
			fan1();
			continue;
		}
	}	
	return 0;
}
/*
!noip@Nov29,2025:dream
2 10
4 1
3 3

3 15
1 7
2 3
3 1

6 14
1 1005
3 100
1 1006
2 1002
3 4
2 5

*/
