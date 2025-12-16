#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e3 + 10;
const int mod = 998244353;
int c,t;
int n,m,a[N];
bool cmp(int x,int y){
	return x > y;
}
int Pow(int n){
	int ans = 1;
	for(int i = 1;i <= n;i++)
		ans *= 2;
	return ans;
}
int f[N][5],ans; 
bool flag = true;
signed main(){
	freopen("sale.in ","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> m;
		for(int i = 1;i <= n;i++){
			cin >> a[i];
			if(a[i] != a[i - 1])
				flag = false;
		}
		if(flag){//特殊性质A 
			//原价总和最大 = m * a[1]
			int num_up = 1;
			for(int i = m + 1;i <= n;i++)
				num_up *= i;
			int num_down = 1;
			for(int i = 1;i <= n - m;i++)
				num_down *= i;
			int cnt = 1;
			for(int i = 1;i <= m;i++)
				cnt *= 2;
			ans = (num_up / num_down) * cnt;
			cout << ans % mod << endl;
			continue;
		}
		if(m == 2){//m == 2
			ans = 1;
			for(int i = 1;i <= n - 2;i++)
				ans = (ans * 2) % mod;	
			cout << ans << endl;
			continue;
		}
	}
	return 0;
}
//!noip@Nov29,2025:dream
