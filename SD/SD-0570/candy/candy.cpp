#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cmath>
#define int long long
using namespace std;
const int maxn = 1e5 + 100;
bool cmp(int a, int b){
	return a < b;
}
int n, m, candyj[maxn], candyo[maxn], sum[maxn], ans=0, ans2=0, ans1=0, m1, m2;
int minns = 0x7FFFFFFF, minsj = 0x7FFFFFFF, minso = 0x7FFFFFFF;
signed main(){
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	m1 = m2 = m;
	for (int i = 1;i <= n;i ++){
		cin >> candyj[i] >> candyo[i];
		sum[i] = candyj[i] + candyo[i];
		if (sum[i] <= minns) {
			
			if (minns == sum[i] && candyj[i] < minsj){
				minsj = candyj[i];
				minso = candyo[i];
			}
			else if (sum[i] < minns){
				minsj = candyj[i];
				minso = candyo[i];
			}
			minns = sum[i];
		}
	}
	sort(sum + 1, sum + 1 + n, cmp);
	sort(candyj + 1, candyj + 1 + n, cmp);
	sort(candyo + 1, candyo + 1 + n, cmp);
	ans += m / sum[1] * 2 - 2;
	m %= sum[1];
	m += sum[1];
	int points = 1;
	int jo = 1;
	while (m >= 0){
		if (points == n + 1){
			points = 1;
			if (jo == 1) jo == 0;
			else jo == 1;
		}
		if (jo == 1){
			m -= candyj[points];
			points ++;
			if (m >= 0) ans ++;
			else break;
		}
		else {
			m -= candyo[points];
			points ++;
			if (m >= 0) ans ++;
			else break;
		}
	}
	
	ans2 += m2 / sum[1] * 2;
	m2 %= sum[1];
	int points2 = 1;
	int jo2 = 1;
	while (m2 >= 0){
		if (points2 == n + 1){
			points2 = 1;
			if (jo2 == 1) jo2 == 0;
			else jo2 == 1;
		}
		if (jo2 == 1){
			m2 -= candyj[points2];
			points2 ++;
			if (m2 >= 0) ans2 ++;
			else break;
		}
		else {
			m2 -= candyo[points2];
			points2 ++;
			if (m2 >= 0) ans2 ++;
			else break;
		}
	}
	ans1 += m1 / sum[1] * 2 - 1;
	m1 %= minns;
	m1 += minsj;
	int points1 = 1;
	int jo1 = 1;
	for (int i = 1;i <= n;i ++){
		if (candyj[i] == minsj){
			candyj[i] = minso;
			break;
		}
	}
	for (int i = 1;i <= n;i ++){
		if (candyo[i] == minso){
			candyo[i] = minsj;
			break;
		}
	}
	sort(candyj + 1, candyj + 1 + n, cmp);
	sort(candyo + 1, candyo + 1 + n, cmp);
	while (m1 >= 0){
		if (points1 == n + 1){
			points1 = 1;
			if (jo1 == 1) jo1 == 0;
			else jo1 == 1;
		}
		if (jo1 == 1){
			m1 -= candyj[points1];
			points1 ++;
			if (m1 >= 0) ans1 ++;
			else break;
		}
		else {
			m1 -= candyo[points1];
			points1 ++;
			if (m1 >= 0) ans1 ++;
			else break;
		}
	}
	cout << max(ans, max(ans1, ans2));
	return 0; 
}
