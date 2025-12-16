#include <iostream>
#include <algorithm>
using namespace std;

int mod= 998244353;

long long qpow(int a, int b) {
	if (b== 0) return 1;
	long long t= qpow(a, b/2);
	if ((b&1)==0) return (t* t) % mod;
	return (t* t* a)% mod;
}

struct candy {
	int ori, w, id;
};

int max(int a, int b) {
	return (a> b? a: b);
}

bool cmp(candy c, candy d) {
	if (c.ori*d.w== d.ori*c.w) {
		if (c.ori== d.ori)
			 return c.id< d.id;
		return c.ori> d.ori;
	}
	return c.ori*d.w> d.ori*c.w;
}

long long dp[13][21];

int main () {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	int c, t;
	cin>> c>> t;
	
	for (int i=0; i<t; i++) {
		int n, m;
		cin>> n>> m;
		
		int a[5007];
		
		for (int u=0; u< n; u++) {
			cin>> a[u];
		}
		if (c== 18 || c== 16|| m== (2* n- 1))
			cout<< qpow(2, n)<< endl;
		else if (m==  2* n- 2 || c== 17) {
			long long sum =0, min= 1000000000L;
			int ans= 0;
			for (int h= 0; h< n; h++) {
				sum+= a[h];
				if (a[h]< min) min= a[h];
			}
			sum-= min;
			for (int g= 1; g<= n; g++) {
				candy cans[1007];
				for (int sy=0; sy<n; sy++){
					candy u;
					u.ori= a[sy];
					u.w= (sy+ 1== g? 1: 2);
					u.id= sy;
					cans[sy+1]= u;
				}
				sort(cans+ 1, cans+ n+ 1, cmp );
				int remain= m, idx= 1;
				long long get= 0;
				while (remain> 0 && idx< n+ 1){
					if (remain>= cans[idx].w) {
						remain-= cans[idx].w;
						get+= cans[idx].ori;
					}
					idx++;
				}
				if (get!= sum) {
					ans++;
				}
			}
			cout<< qpow(2, n)-ans <<endl;
		} else if (m== 2) {
			long long as= qpow(2, n);
			// low- high
			sort(a, a+ n);
			
			for (int b= n-2; b>= 1; b--) {
				if (a[b]*2<=a[n-1]) break;
				int k=0;
				for (int j=b- 1; j>=0 ;j--) {
					if (a[b]+ a[j]>= a[n-1]) k++;
				}
				as-= qpow(2, b-k);
			}
			cout<< (mod+as%mod)% mod<<endl;
		}
		else if (n<= 40) {
			int y= qpow(2, n);
			int ans= 0;
			for (int s=0; s< y; s++) {	
				candy cans[13];
				for (int sy=0; sy<n; sy++){
					candy u;
					u.ori= a[sy];
					u.w= ((s& (qpow(2, sy)))!=0 ? 1:0) +1;
					u.id= sy;
					cans[sy+1]= u;
				}
				for (int g=1; g<=n; g++) {
					for (int h=1; h<=m; h++) {
						if (h< cans[g].w) dp[g][h]= dp[g-1][h];
						else dp[g][h] =max(dp[g-1][h], dp[g-1][h- cans[g].w]+ cans[g].ori);
					}
				}
				sort(cans+ 1, cans+ n+ 1, cmp );
				int remain= m, idx= 1;
				long long get= 0;
				while (remain> 0 && idx< n+ 1){
					if (remain>= cans[idx].w) {
						remain-= cans[idx].w;
						get+= cans[idx].ori;
					}
					idx++;
				}
				if (get== dp[n][m]) {
					ans++;
				}
			}
			cout<< ans<< endl;
		} 
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
