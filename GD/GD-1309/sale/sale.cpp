#include <bits/stdc++.h>
#define int long long
#define For(i,x,y) for(int i = x;i <= y;i ++)
#define For_(i,x,y) for(int i = x;i >= y;i --)
#define fs first
#define sc second
#define pb push_back
#define pii pair<int,int> 
using namespace std;
const int N = 3e5+5;
const int mod = 998244353;
int c;
int n,m;
int a[N];
int dp[N];
pii b[N];
bool cmp(pii a,pii b){ // for Case 1
	// compare  a.fs / a.sc > b.fs / b.sc  -->a.fs * b.sc > b.fs * a.sc
	if(a.fs * b.sc == b.fs * a.sc) return a.fs > b.fs; 
	return a.fs * b.sc > b.fs * a.sc;
}
void solve1(){// Case 1 ~ 5 , O(n ^ 2  * 2 ^ n *N/n)
	int ans = 0;
	cin >>n >>m;
	For(i,1,n) cin >>a[i];
	For(i,1,n) b[i].fs = a[i];
	For(z,0,(1<<n) - 1){
		For(i,0,m) dp[i] = 0;
		For(i,1,n) b[i].fs = a[i];
		For(i,1,n) if((z >> (i - 1)) & 1) {
			b[i].sc = 2;
		}else {
			b[i].sc = 1;
		}
		For(j,1,n)For_(i,m, b[j].sc){
			dp[i] = max(dp[i],dp[i - b[j].sc] +a[j]);
		}
		sort(b+1,b+1+n,cmp);
		int w  = m;
		int cnt = 0;
		For(i,1,n){
			if(w >= b[i].sc) {
				w -= b[i].sc;
				cnt += b[i].fs;
			}
		}
		if(cnt == dp[m]) {
			ans ++ ;
		}
//		cout << "Debug " ; For(i,1,n) cout << ((z>>(i - 1)) & 1) <<" ";cout << endl;
//		cout << cnt << endl;
//		For(i,0,m)cout << dp[i] << " "; cout << endl;
//		For(i,1,n)cout << b[i].fs << "," << b[i].sc << " "; cout << endl;
		
	}
	cout <<ans <<endl;
} 
//void solve2(){
//	cin >> n >> m;For(i,1,n) cin >> a[i];
//	
//}

signed main(){
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T = 1;
	cin >> c >> T; 
	while(T--) {
		if(c <= 5)solve1();
//		if(7 <= c &&c <= 9 || 14 <= c && c <= 15) solve2();
	}
	return 0;
}

/*
0 1 
3 2 
1 3 5 
*/

