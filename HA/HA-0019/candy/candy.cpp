#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define db double
#define pir pair<int, int>
#define fs first
#define sc second
#define Ciallo true
#define MAXN 100010

ll n,m;
ll x[MAXN],y[MAXN],s[MAXN];
ll mn = 1e18;

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1;i <= n; ++i){
		cin >> x[i] >> y[i];
		mn = min(mn, x[i] + y[i]);
	}
	sort(x + 1, x + 1 + n);
	ll stp = 0,ans = 0;
	for(int i = 0;i <= n; ++i){
		if(i > 0)stp += x[i];
		if(stp > m)break;
		ans = max(ans, i + ((m - stp) / mn) * 2);
	}
	cout << ans << "\n";
	
	return 0;
}

