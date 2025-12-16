#include<bits/stdc++.h>
#define ll long long
#define inf 0x3f3f3f3f
#define mem(a , b) memset(a , b , sizeof a)
using namespace std;
const int N = 1e5+10;
ll n , m;
ll a[N];
int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	freopen("query.in" , "r" , stdin);
	freopen("query.out" , "w" , stdout);
	cin >> n ;
	for(int i = 1  ; i <= n ; i++) {
		cin >> a[i];
	}
	cin >> m;
	for(int i = 1 ; i <= m ; i++) {
		ll x , y;
		cin >> x >> y;
		cout << (x - y) << '\n';
	}
	return 0;
}

