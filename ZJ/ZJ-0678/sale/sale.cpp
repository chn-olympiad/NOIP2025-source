#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+7;
#define ll long long
ll ans = 0;
int n,m,c,t;
int a[N] = {};
int w[2] = {1,2};
bool Ass = true;

// <=12 pts ???

struct ca {
	int id;
	int ov;
	int rw;
	float r;
	bool operator<(ca b) {
		if(b.r == this->r) {
			if(b.ov == this->ov) {
				return this->id < b.id;
			} else {
				return this->ov < b.ov;
			}
		} else {
			return this->r < b.r;
		}
	}
};

bool cmp_value(ca a, ca b) {
	return a.ov < b.ov;
}

bool check(vector<int> usw) {
	vector<ca> cavec;
	for(int i=1; i<=n; i++) {
		ca newp;
		newp.id = i;
		newp.ov = a[i];
		newp.rw = usw[i];
		newp.r = a[i]/usw[i];
		cavec.push_back(newp);
	}
	sort(cavec.begin(), cavec.end());
	vector<ca> rvec = cavec;
	sort(cavec.begin(), cavec.end(), cmp_value);
	vector<ca> hope_vec = cavec;

	// real_num
	int tmp_m = m;
	int real_v = 0;
	for(int i=n-1; i>0; i--) {
		if(rvec[i].rw <= tmp_m) {
			real_v += rvec[i].ov;
			tmp_m -= rvec[i].rw;
		}
	}

	tmp_m = m;
	int hope_v = 0;
	for(int i=n-1; i>0; i--) {
		if(hope_vec[i].rw <= tmp_m) {
			hope_v += hope_vec[i].ov;
			tmp_m -= hope_vec[i].rw;
		}
	}

	// debug
//	cout << "usw: ";
//	for(auto i : usw) cout << i << " ";
//	cout << "\n";
//	cout << "r,h: ";
//	cout << real_v << " " << hope_v << "\n";

	return real_v >= hope_v;
}

void solve() {
	ans = 0;
	cin >> n >> m;
	vector<int> usw;

	for(int i=1; i<=n; i++) {
		cin >> a[i];
		if(i>1 && a[i]!=a[i-1]) Ass = false;
	}

	if(n<=5) {
		// 1~3 12pts
		// binary enum for each probably ans
		for(int i=0; i<(1<<n); i++) {
			usw = {0,0,0,0,0,0,0};
			for(int j=0; j<n; j++) {
				usw[j+1] = w[(i>>j)&1];
			}
			if(check(usw)) ans += 1;
		}
		cout << ans % 998244353 << "\n";
		return;
	}
}

int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	cin >> c >> t;
	while(t--) solve();
}
