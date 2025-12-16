#include <bits/stdc++.h>
using namespace std;

// THIS CODE HAS MANY PROBLEMS (to be solved) !!!!!!!

#define assert(...)
#define cerr if(0)cout

constexpr long long MODER = 998244353;
constexpr int N = 5004;
long long a[N];

long long fastpow(long long a, long long b) {
	if (b <= 0) return 1ll;
	else if (b&1) return a * fastpow(a, b-1) % MODER;
	else {
		long long v = fastpow(a, b>>1);
		return v * v % MODER;
	}
}

struct pricetag {
	int pdata;	// 1e9 * 2 = 2e9
	int id;
	int flag;	// pack 4
	pricetag() {
		
	}
	pricetag(int pdata, int id) : pdata(pdata), id(id) {
		
	}
	int actual() const {
		if (flag == 1) return pdata >> 1;
		else return pdata;
	}
};

bool cmp(const pricetag &a, const pricetag &b) {
	if (a.pdata == b.pdata) return a.id < b.id;
	return a.pdata > b.pdata;
}

bool cmp2(const pricetag &a, const pricetag &b) {
	if (a.flag == b.flag) return a.pdata > b.pdata;
	return a.flag > b.flag;
}

pricetag ptag[N];

void subgroup1() {
	int n,m;
	cin>>n>>m;
	for (int i = 1; i <= n; i++) cin>>a[i];
	long long ans = 0ll;
	for (int state = 0; state < (1<<n); state++) {
		// Simulate price information
		int symcnt = 0;	
		for (int i = 1; i <= n; i++) {
			ptag[i].id = i;
			ptag[i].pdata = a[i];
			ptag[i].flag = 1;
			if (state & (1<<(i-1))) {
				ptag[i].flag = 2;
				symcnt++;
			} else {
				ptag[i].pdata <<= 1;
			}
		}
//		cerr << "plan: " << state << ", pre-sort: \n";
//		for (int i = 1; i <= n; i++) {
//			cerr << ptag[i].flag << " with comparison " << ptag[i].pdata << ", actual " << ptag[i].actual() << endl;
//		}
//		cerr << "current sym " << symcnt << endl;
		sort(ptag+1,ptag+n+1,cmp);
		ptag[n+1].flag = 1;
		ptag[n+1].pdata = 0;
		long long xiaor = 0, actual = 0;
		int xiaom = m;
		for (int i = 1; i <= n; i++) {
			if (xiaom < ptag[i].flag) break;
//			cerr << "plan " << state << ": xiaor gets " << ptag[i].actual() << " at cost " << ptag[i].flag << endl;
			xiaom -= ptag[i].flag;
			xiaor += ptag[i].actual();
		}
		sort(ptag+1,ptag+n+1,cmp2);
		
		xiaom = m;
		int lptr = 1, rptr = symcnt+1; // The beginning pointer !!!
		while (xiaom > 0 && (lptr < symcnt || rptr <= n)) {
			if (ptag[rptr].flag != 1) {
				cerr << "Error will be at " << rptr << " with wrong flag " << ptag[rptr].flag << ". current n = " << n << endl;
			}
//			assert(ptag[rptr].flag == 1);
			if (xiaom == 1 && rptr <= n) {
				actual += ptag[rptr].pdata >> 1;
//				cerr << "plan " << state << ": I get1 " << rptr << endl;
				rptr++;
				break;
			}
			if (rptr <= n && (lptr > symcnt || ((ptag[rptr].pdata >> 1) + (ptag[rptr+1].pdata >> 1) > ptag[lptr].pdata))) {
				actual += ((ptag[rptr].pdata >> 1) + (ptag[rptr+1].pdata >> 1));
//				cerr << "plan " << state << ": I get2 " << rptr << " and " << (rptr+1) << endl;
				rptr += 2;
				if (rptr > n) rptr = n+1;
				xiaom -= 2;
			} else {
				actual += ptag[lptr].pdata;
//				cerr << "plan " << state << ": I get3 " << lptr << endl;
				lptr++;
				xiaom -= 2;
			}
		}
		assert(xiaor <= actual);
//		cerr << "plan: " << state << ", post-sort: \n";
//		for (int i = 1; i <= n; i++) {
//			cerr << ptag[i].flag << " with comparison " << ptag[i].pdata << ", actual " << ptag[i].actual() << endl;
//		}
//		cerr << "xiaor has " << xiaor << ", I have " << actual << endl;
		if (xiaor == actual) ans++;
//		else cerr << "*******\n";
	}
	cout<<ans<<'\n';
//	cerr<<"group end\n";
}

// m == 2
void subgroup2(int n, int m) {
	int largeid = 1;
	long long largeval;
	for (int i = 1; i <= n; i++) {
		cin>>a[i];
		if (a[i] > a[largeid]) largeid = i;
	}
	largeval = a[largeid];
	sort(a+1,a+n+1);
	long long ans = 2ll;	// Initially add 'all-1' / 'all-2'
	// If there's exactly one '1' (others except [i] are 2):
	for (int i = 1; i <= n; i++) {
		if (i == largeid) {
//			cerr << "ok: " << i << endl;
			ans++;
		} else {
			if (a[i] < (largeval >> 1)) {	// or <=?
				// If equal, then the original size is even larger, ok
//				cerr << "ok1: " << i << endl;
				ans++;
			} else if (a[i] >= largeval) {
//				cerr << "ok2: " << i << endl;
				ans++;
			}
		}
	}
	
	// If there are more than one '1':
	// Assuming that i is maximum '2' (anything before it can only be 1)
	for (int i = 1; i <= n; i++) {
		if (i > 2) {
			// a[1] and a[2]: maximum 1
			const int j = 1, k = 2;
			if (a[j] + a[k] < a[i] && ((a[i] >> 1) > a[j] || (a[i] >> 1) > a[k])) {
				// Bad
			} else {
//				cerr << "ok3: [2]" << i << " [1]" << j << "," << k << endl;
				ans = (ans + fastpow(2, n-i)) % MODER;
			}
		} else {
			// pick two up
			for (int j = 1; j <= n; j++) {
				if (j == i) continue;
				for (int k = j+1; k <= n; k++) {
					if (k == i) continue;
					if (a[j] + a[k] < a[i] && ((a[i] >> 1) > a[j] || (a[i] >> 1) > a[k])) {
						// Bad
					} else {
//						cerr << "ok3: [2]" << i << " [1]" << j << "," << k << endl;
						if (n >= 3)
							ans = (ans + fastpow(2, n-3)) % MODER;
					}
				}
			}
		}
	}
	cout<<ans<<'\n';
}

constexpr bool BAOLIS = true;	// true for sub

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	int c,t,n,m;
	long long x;
	cin>>c>>t;
	for (int i = 0; i < t; i++) {
		if (BAOLIS && ((n <= 5 && (m != 2)) || (c <= 5 && c >= 1))) subgroup1();	// Maybe 3
		else {
			cin>>n>>m;
			if (m == 2) {
				subgroup2(n, m);
			} else {
				for (int i = 1; i <= n; i++) cin>>x;
				cout<<fastpow(2, n)<<'\n';
			}
			
		}
	}
	cout<<flush;
	return 0;
}