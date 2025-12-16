#include<bits/stdc++.h>
#define int long long
using namespace std;
int n , q , a[200005];
__int128 sum[200005];
vector<int> vec;
signed main(){
	freopen("query.in" , "r" , stdin);
	freopen("query.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(0) , cout.tie(0);
	__int128 jia = 1;
	for(int i = 1 ; i <= 64 ; i++) jia *= 2;
	cin >> n;
	for(int i = 1 ; i <= n ; i++){
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	//	insert(i , sum[i]);
	}
	cin >> q;
	while(q--){
		int L , R; 
		cin >> L >> R;
		__int128 ans = 0;
		for(int i = 1 ; i <= n ; i++){
			__int128 um = -1e18;
			for(int l = 1 ; l <= i ; l++){
				for(int r = i ; r <= n ; r++){
					if(r - l + 1 < L || r - l + 1 > R) continue;
					um = max(um , sum[r] - sum[l - 1]);
				}
			}
			__int128 p = um * i;
		//	cout << p << " ";
			if(p < 0)	p += jia;
			//int p = (um * i) % (1 << 64);
			ans ^= p;
		}
		vec.clear();
		while(ans){
			vec.push_back((int)(ans % 10));
			ans /= 10;
		}
		reverse(vec.begin() , vec.end());
		for(auto i : vec) cout << i;
		cout << "\n";
	}
	return 0;
}
