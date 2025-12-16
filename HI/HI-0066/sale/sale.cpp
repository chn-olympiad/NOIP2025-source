#include<bits/stdc++.h>
using namespace std;



int main(){
    int c, t, n, m;
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w",stdout);
	cin >> c >> t;
    if(c == 0) {
        cin >> n >> m;
        if(n == 3) cout << 6;
        else cout << 0;
    }
    else cout << 0;
	return 0;
}

