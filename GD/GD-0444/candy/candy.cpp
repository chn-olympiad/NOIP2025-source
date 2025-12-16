#include<bits/stdc++.h>
#define int long long
const int N = 1e6 + 5;
using namespace std;
int n , m ;
int ans;
int a[N] , b[N];
int sum[N];
bool cmp(int x , int y){
	return x < y;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0) , cout.tie(0);
	freopen("candy.in" , "r" , stdin);
	freopen("candy.out" , "w" , stdout);
	cin >> n >> m;
	for(int i = 1 ;i <= n ;i++){
		cin >> a[i]>> b[i];
		b[i] += a[i];
	}
	sort(b + 1 , b + n + 1 , cmp);
	sort(a + 1 , a + n + 1 , cmp);
	for(int i = 1 ;i <= n ;i++){
		sum[i] = a[i] + sum[i - 1];
	}
	for(int i = 0 ;i <= n ;i++){
		int maxn = m , anss = 0;
		if(maxn >= sum[i]){
			maxn -= sum[i];
			anss+=i;
			anss += maxn / b[1] * 2;
			if(ans < anss){
				ans = anss;
			}
		}
	}
	cout << ans << endl;
	return 0;
}
