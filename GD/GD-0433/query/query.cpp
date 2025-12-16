#include <iostream>
using namespace std;

int min(int a, int b) {
	return (a> b? b: a);
}
int max(int a, int b) {
	return (a< b? b: a);
}
long long maxL(long long a, long long b) {
	return (a< b? b: a);
}
	long long table[10003][10003];
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int n;
	cin>> n;
	int a[50007];
	long long sum[50008];
	sum[0]=0;
	for (int i=1; i<=n; i++) {
		cin>> a[i];
		sum[i]= sum[i-1] + a[i];
	}
	

		for (long long c=1; c<= n; c++) {
			for (int len =1; len<= n; len++) {
			long long m= -100000000000L;
				for (int left= max(c- len+ 1, 1); left<= min(c, n- len+ 1); left++) {
					m= maxL(sum[left+ len -1]-sum[left- 1], m);
				}
			table[c][len]= m;
			}
		}
	int q;
	cin>> q;
	for (int i=0; i<q; i++) {
		unsigned long long ans= 0;
		int l, r;
		cin >> l>> r;
		for (int c=1; c<= n; c++) {
			/*long long m= -100000000000L;
			for (int len =l; len<= r; len++) {
				for (int left= max(c- len+ 1, 1); left<= min(c, n- len+ 1); left++) {
					m= maxL(sum[left+ len -1]-sum[left- 1], m);
				}
			}*/
			// ans^= (unsigned long long )(c* m);
			long long m= -100000000000L;
			for (int lend= l; lend<= r; lend++) {
				if (table[c][lend]> m) m= table[c][lend];
			}
			ans ^= (unsigned long long ) (c* m);
		}
		cout<< ans<< endl;
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
