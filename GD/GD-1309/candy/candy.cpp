#include <bits/stdc++.h>
#define int long long
#define For(i,x,y) for(int i = x;i <= y;i ++)
#define For_(i,x,y) for(int i = x;i >= y;i --)
#define fs first
#define sc second
#define pb push_back
using namespace std;
const int N = 3e5+5;
const int mod = 998244353;
int n,m;
int a[N],b[N];
void solve(){
	cin >> n >> m;
	For(i,1,n)cin >>a[i] >> b[i];
	int mn  = 1e18;
	For(i,1,n) mn = min(mn,a[i] + b[i]);
	sort(a+1,a+1+n);
	int ans=m/mn * 2,sum = 0;
	For(i,1,n){
		sum += a[i];
		if(sum <= m){
			ans=max(ans,i +((m - sum) / mn) * 2);
		} 
	}cout << ans;
} signed main(){
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int T = 1;
//	cin >> T; 
	while(T--) solve();
	return 0;
}

/*
3 15 
1 7 
2 3 
3 1 


*/
