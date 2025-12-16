#include<bits/stdc++.h>
#define ULL unsigned long long
using namespace std;

const int N=5e4+4;
ULL n,a[N],q,sum[N];

int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0)->sync_with_stdio(0);
	
	cin >>n;
	
	for(register int i = 1; i <= n ; ++i){
		cin >> a[i];
		sum[i] = sum[i-1] + a[i];
	}
	
	cin >>q;
	
	while(q--){
		int l,r;cin>> l >>r;
		ULL ma = 0 , ans = 0;
		for(int i = 1;i <= n-l ;++i){
			
			ma =max(ma,sum[i+l] - sum[i-1]);
			
			ans ^= i*ma ;
		}
		for(int i = n-l+1;i <= n ;++i){
			ans ^= i*ma;
		}
		cout << ans << '\n';
	}
	
	return 0;
} 
