#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[1003];
signed main(){
	int c, t;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while( t-- ){
		int v=0, n, m, s, nn;
		cin >> n >> m;  nn=n;
		cin >> a[1];  s =a[1];
		for(int i=2; i<=n; i++){
			cin >> a[i];
			if( v==0&&a[i]!=s )  v =1;
		}
		sort(a+1,a+1+n);
		if( v==0 || m==2*n-1 || m==2*n-2 ){
			int ans =1;
			while( nn-- ){
				ans = ans<<1;
				ans %=998244353;
			}
			if( a[1]>a[2]/2 ){
				ans--;
			}
			cout << ans << endl;
		}
		else if( m<=n ){
			int b =n-m, ans=1;
			while( b-- ){
				ans = ans<<1;
				ans %=998244353;
			}
			cout << ans << endl;
		}
		else{
			int b =m-n, ans=1;
			while( b-- ){
				ans = ans<<1;
				ans %=998244353;
			}
			cout << ans << endl;
		}
	}
	return 0;
}
