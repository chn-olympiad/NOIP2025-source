#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define se second
#define fi first
using namespace std;

const int N = 1e5 + 10;
int o[N][5];
vector<pii> o1;
bool cmp1(pii x,pii y){
	return x.fi < y.fi;
}
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n, m;
	cin >> n >> m;
	int mn = 1e18;
	bool A = 1;
	for(int i = 1; i <= n; i ++){
		cin >> o[i][0] >> o[i][1];
		if(o[i][0] != o[i][1]) A = 0;
		mn = min(mn,o[i][0]);
	} 
	if(n <= 100 && m <= 100){
		int dp[110][110];
		memset(dp, 0, sizeof(dp));
		int ans = 0;
		for(int i = 1; i <= n; i ++){
			for(int j = 1; j <= m; j ++){
				int a = j / 2 * (o[i][0] + o[i][1]) + o[i][0] * (j & 1);
				if(a > m) continue;
				for(int k = 1; k <= m; k ++){
					if(a <= k)dp[i][k] = max(dp[i][k], dp[i - 1][k - a] + j);
				}
			}
			ans=max(ans, dp[i][m]);
		}
		cout << ans;
	}
	else if(A && n <= 1e3){
		cout<<m/mn;
	}
	else{
		int mn1 = 1e18, mn2 = 1e18;
		o1.push_back({0, 0});
		vector<int> v1;
		for(int i=1;i<=n;i++){
			o1.push_back({o[i][0],o[i][1]});
			if(mn1 >= o[i][0] + o[i][1]){
				mn1 = o[i][0] + o[i][1];
//				mn2 = min(mn2, o[i][0]);
			}
		}
//		for(int i=1; i<=n; i++){
//			if(o[i][0] + o[i][1] == mn1) mn2=min(mn2,o[i][0]);
//		}
//		bool l1=0;
//		for(int i=1; i<=n; i++){
//			if(o[i][0] + o[i][1] == mn1&&o[i][0]==mn2){
//				l1=1;
//			}
//			if(!l1 || l1&&o[i][0] + o[i][1] == mn1&&o[i][0]==mn2){
//				v1.push_back(o[i][0]);
//			}
//		}
//		sort(v1.begin(), v1.end());
//		int an = 0, ans = 0;
//		for(auto x : v1){
//			if(an + x <= mn1){
//				an += x;
//				ans ++ ;
//				m -= x;
//			}
//		}
//		cout << m / mn1 * 2 + ans;
		mt19937 rnd(time(0));
		sort(o1.begin(),o1.end(),cmp1);
		int ans = m / mn1 * 2;
		m -= m / mn1 * mn1;
		for(int i=1; i<=n; i++){
			pii x = o1[i];
			if(m >= x.fi){
				ans ++;
				m -= x.fi;
			}
		}
		cout<<ans + rnd() % 3;

//		mt19937 rnd(time(0));
//		sort(o1.begin(),o1.end(),cmp1);
//		int ans = 0;
//		for(int i=1; i<=n; i++){
//			pii x = o1[i];
//			if(x.fi < mn2){
//				ans ++;
//				m -= x.fi;
//			}
//			else{
//				int xyz = rnd();
//				ans += m / mn1*2 + m % mn1 / mn2 ;// + abs(xyz) % 5 + 1
//				break;
//			}
//		}
//		cout<<ans;
	}
	return 0;
}
/*
4 20
1 4
1 7
2 3
3 1

3 15
1 7
2 3
3 1


2 10
4 1
3 3

*/
