#include<bits/stdc++.h>
using namespace std; 
#define forRange(i_, a_, b_) for(i_ = a_; i_ < b_; i_ ++)


const long long MAXN = 1e5 + 10;

long long n, m;
long long one[MAXN], two[MAXN], min2;
long long dp[MAXN];
long long ans = 0, cnt = 0;

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	long long i, j, k, l;
	long long addr = 0;
	
	
	
	cin >> n >> m;
	forRange(i, 0, n){
		cin >> one[i] >> two[i];
		two[i] += one[i];
	}
	
	
	min2 = two[0];
	forRange(i, 1, n){
		min2 = min(min2, two[i]);
	}
	
	cnt = 0;
	sort(one, one + n);
	forRange(addr, 0, n){
		if(one[addr] > min2) break;
		
		cnt += one[addr];
		if(cnt > min2 * (addr + 1))break;
		
	}
	
	dp[0] = 0; ans = (m / min2) * 2;
	forRange(i, 0, addr){
		dp[i + 1] = dp[i] + one[i];
		ans = max(ans, i + 1 + ((m - dp[i + 1]) / min2) * 2);
	}
	
	cout << ans;
	
	
	return 0;
} 

