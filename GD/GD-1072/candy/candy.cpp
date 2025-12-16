#include <bits/stdc++.h>
using namespace std;
#define F(i,a,b) for(int i=a; i<=b; ++i)
#define F_(i,a,b) for(int i=a; i>=b; i--)
#define pb push_back
#define pii pair<int,int>
#define fr first
#define sc second
typedef long long ll;
const int N = 2e5+10;
int n;
ll m,x[N],y[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin >> n >> m;
	F(i,1,n) cin >> x[i] >> y[i];
	ll mi = 1e18;
	F(i,1,n) mi = min(mi,x[i]+y[i]);
	sort(x+1,x+n+1);
	ll sum = 0, ans = m/mi*2;
	F(i,1,n){
		sum += x[i];
		ans = max(ans,i+(m-sum)/mi*2);
	}
	cout << ans;
	return 0;
}
/*
3 15
1 7
2 3
3 1


¿¼ÂÇÌ°ĞÄ
 
*/
