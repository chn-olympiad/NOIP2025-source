

#include<iostream>
#include<algorithm>

using namespace std;

#define MAXN 10099
#define MOD 998244353

int c = 0;
int t = 0;
int n = 0;
int m = 0;
int a[MAXN];
long long dp[MAXN];
long long ans = 0;

int fp(long long base,int power){
	long long cnt = 1;
	
	while(power > 0){
		if(power&1){
			cnt = (cnt*base)%MOD;
		}
		power >>= 1;
		base = (base*base)%MOD;
	}
	return cnt;
}

void solve(){
	sort(a+1,a+n+1,greater<int>());
	cout << fp(2,n);
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	
	while(t--){
		ans = 0;
		cin >> n >> m;
		dp[1] = 2;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}
		
		solve();
	}
	
	return 0;
}
