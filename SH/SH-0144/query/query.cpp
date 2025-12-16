#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;

constexpr int MINN = -(1<<30);
ll s[114514];


int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int n, m, t1, L, R, maxx;
	ull ans, t2;
	vector<int> a;
	cin >> n;
	a.push_back(0);
	for (int i=1;i<=n;i++){
		cin >> t1;
		a.push_back(t1);
	}
	for (int i=1;i<=n;i++){
		s[i] = s[i-1] + a[i];
	}
	cin >> m;
	for (int t=0;t<m;t++){
		ans=0;
		cin >> L >> R;
		for (int i=1;i<=n;i++){
			maxx=MINN;
			for (int l=1;l<=i;l++)
			for (int r=i;r<=n;r++) {
				if (!(L<=r-l+1 && R >= r-l+1)) continue;
				maxx = max((ll)maxx, s[r] - s[l-1]);
			}
//			cout << 'k' << i << '=' << maxx << endl;
			ans ^= (ull)maxx * i;
		}
		cout << ans << endl;
	}
	
	
	return 0;
}
 
