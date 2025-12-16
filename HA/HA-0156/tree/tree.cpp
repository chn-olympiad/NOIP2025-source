#include<bits/stdc++.h>
#define ll long long

using namespace std;

ll T , n , m , ans , fvv;

int main(){
	freopen("tree.in" , "r" , stdin);
	freopen("tree.out" , "w" , stdout);

	ios::sync_with_stdio(0);
	cin.tie(0) , cout.tie(0);

	cin >> T;
	
	while(T --){
		
		ans = 0;
		
		cin >> n >> m;
		
		for(int i = 1 ; i < n ; i ++)cin >> fvv;
		
		for(int i = 1 ; i <= n ; i ++)ans += i;
		
		cout << ans << "\n";
		
	}

	return 0;
	
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
