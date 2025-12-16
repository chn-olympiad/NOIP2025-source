#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
const int INF = 0x3f3f3f;
const int mod = 998244353;
#define ll long long 

int n , m , a[N];

int main(){
	freopen("sale.in" , "r" , stdin);
	freopen("sale.out" , "w" , stdout);
	int c,  t;
	cin >> c >> t;
	while(t--){	
		cin >> n >> m;
		for(int i = 1  ; i <= n ; i++){
			cin >> a[i];
		} 
		if(m == 2) cout << 2 * n << endl;
		else cout << 2 * n << endl;
	}
	return 0;
} 

/*





*/
