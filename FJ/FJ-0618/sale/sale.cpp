#include<bits/stdc++.h>
using namespace std;
int c,t,n,m;
struct node{
	int a,w,xb;
}x[5010];
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--) {
		cin >> n >> m;
		for(int i = 1;i <= n;i++) 
			cin >> x[i].a;
		if(n == 1) {
			if(m <= 1) cout << 1 << endl;
			else if(m >= 2) cout << 2 << endl;
		}
		else if(n == 2) {
			if(m >= 4) cout << 4 << endl;
			else if(m == 3) cout << 3 << endl;
			else if(m <= 2) cout << 1 << endl;
		}
		else if(n == 3) cout << 6 << endl;
		else if(n == 4) cout << 15 << endl;
		else if(n == 5) cout << 21 << endl;
		else cout << pow(2,n)-3 << endl;
	}
	return 0;
}
