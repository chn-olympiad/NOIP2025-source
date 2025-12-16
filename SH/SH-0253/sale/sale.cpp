#include<bits/stdc++.h>
using namespace std;
long long fpow(long long base,int exponent,int mod) {
	long long ans = 1;
	while(exponent) {
		if(exponent&1) ans = (ans*base) % mod;
		base=(base*base) % mod;
		exponent >>= 1;
	}
	return ans;
}
long long invert(long long x,int mod) {
	return fpow(x,mod-2,mod);
}
#define MOD 998244353
class __FACT {
	int _facts[5005];
public:
	__FACT() {
		_facts[0] = 1;
		for(int i=1;i<5003;i++) {
			_facts[i] = ((long long) _facts[i-1]) * i % MOD;
		}
	}
	int operator()(int idx) {
		return _facts[idx];
	}
} fact;
int cou(int twos, int val) {
	if(val<0) return 0;
	int k = (twos<<1)-val;
	if(k<0 || k>twos) return 0;
	return fact(twos) * invert(fact(twos-k)*fact(k) % MOD, MOD) % MOD;
}
void f2(int* result, int ones,int twos,int val) {
	for(int idx=0;idx<ones+1;idx++) {
		result[idx] = cou(twos,val-(ones-idx));
	}
} 
void h2(int* result, int ones, int twos,int m) {
	f2(result,ones-1,twos-1,m-2);
}
int f_res[5005];
int solve(int* a, int n, int m) {
	sort(a,a+n);
	unordered_set<int> vis;
	long long ans = 0;
	for(int i=0;i<n;i++) {
		if(vis.find(a[i]) != vis.end()) continue;
		int left = upper_bound(a,a+i+1,a[i]>>1)-a;
		if(left<i) {
			int count1 = i-left;
			int count2 = n-i;
			h2(f_res,count1,count2,m);
			for(int j=0;j<count1;j++) {
				int count3 = lower_bound(a,a+i+1,a[i]-a[left+j])-a;
				ans = (ans+fpow(2,count3,MOD) * f_res[j] % MOD) % MOD;
			}
		}
		vis.insert(a[i]); 
	}
	return ((fpow(2,n,MOD) - ans)%MOD + MOD)%MOD;
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d %d",&c,&t);
	for(int i=0;i<t;i++) {
		int n,m;
		scanf("%d %d",&n,&m);
		vector<int> a(n);
		for(int j=0;j<n;j++) scanf("%d",&a[j]);
		printf("%d\n",solve(a.data(),n,m));
	}
}
