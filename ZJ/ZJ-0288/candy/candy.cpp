#include <bits/stdc++.h>
using namespace std;

// Eventually passed at 9:08, hush...

constexpr int N = 100003;
int n;
long long az[N],bz[N];

struct node {
	long long price;
	int id;
	bool mode;	// true: already the b
	node() {
		
	}
	node(long long price, int id)
		: price(price), id(id) {
			
		}
};
/*
bool operator > (const node &a, const node &b) {
	if (a.price == b.price) {
//		if (a.mode && (!b.mode)) return true; // b is worse
//		if (b.mode && (!a.mode)) return false;
//		if (a.mode && b.mode) return false; // equal
		return bz[a.id] > bz[b.id];
	}
	return a.price > b.price;
}

priority_queue<node, vector<node>, greater<node> > pq;
*/
node zwsum[N];

bool cmp(const node &a, const node &b) {
	if (a.price == b.price) return bz[a.id] < bz[b.id];
	return a.price < b.price;
}
/*
int attempt(long long m) {
	cerr << "recl = " << m << endl;
	int ans = 0;
	for (int i = 1; i <= n; i++) {
		if (m >= zwsum[i].price) {
			cerr << "got " << zwsum[i].price << endl;
			m -= zwsum[i].price; ans++; zwsum[i].mode = true;
		} else {
			break;
		}
	}
	// This should not be called?
	for (int i = 1; i <= n; i++) {
		if (zwsum[i].mode && (m >= bz[zwsum[i].id])) {
			cerr << "got B: " << bz[zwsum[i].id] << endl;
			m -= bz[zwsum[i].id]; ans++;
		} else {
			break;
		}
	}
	cerr << "add = " << ans << endl;
	return ans;
}
*/
long long maxi(long long a, long long b) {
	return a > b ? a : b;
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	long long m;
	
	cin>>n>>m;
	long long zwmin = 2e9, zwa, zwb;
	for (int i = 1; i <= n; i++) {
		cin>>az[i]>>bz[i];
//		pq.push(node(az[i], i, false));
		zwsum[i].id = i;
		zwsum[i].price = az[i];
//		zwsum[i].mode = false;
		if (az[i] + bz[i] < zwmin) {
			zwmin = az[i] + bz[i];
			zwa = az[i];
			zwb = bz[i];
		}
	}
//	cerr << "Chosen best: " << zwmin << endl;
	sort(zwsum+1,zwsum+n+1,cmp);	// bz not moved and disposed
	long long ans = (m / zwmin) * 2ll;
//	m %= zwmin;
	
//	cerr << "zwa = " << zwa << ", zwb = " << zwb << endl;
//	cerr << "zwmin = " << zwmin;
//	cerr << ", csum = " << csum << " @ " << reached << endl;
	int reached = 0;
	long long csum = 0ll;
	for (int i = 1; i <= n; i++) {
		csum += zwsum[i].price;
		if (csum > m) break;
		// Evaluate answer for this position's purchase
		long long cur = (((m - csum) / zwmin) * 2ll) + i;
		if (cur > ans) ans = cur;
	}
	/*
	if (reached >= 2) {

		long long expect = m % zwmin;
		if (expect >= csum) {
			ans = (m / zwmin) * 2ll;
			m %= zwmin;
			ans += attempt(m);
		} else {
			ans = ((m - csum) / zwmin) * 2ll;
			m = csum + ((m - csum) % zwmin);
			ans += attempt(m);	// OLD VERSION
		}
	} else {
		
		cerr << "Special reserved\n";
		
		ans = (m / zwmin) * 2ll;
		m %= zwmin;
		ans += attempt(m);
	}
	*/
	cout<<ans<<endl;
	
	return 0;
}