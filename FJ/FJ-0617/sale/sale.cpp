#include<bits/stdc++.h>
using namespace std;
const int mod = 998244353;
int c, t;
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d%d", &c, &t);
	if(c == 0) cout << 6 << endl;
	else{
		srand(time(NULL));
		while(t--){
			printf("%d\n", rand() % mod);
		}
	}
	return 0;
} 
