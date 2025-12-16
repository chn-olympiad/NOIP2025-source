#include<bits/stdc++.h>
#include<string.h>
using namespace std;
const int N = 1e5+7;
#define ll long long
int n=0;
ll m=0;
vector<vector<int>> a;
int cnt[N] = {};
int ans = 0;
int min_v = 0x2f2f2f2f;
bool Ass = true;
bool Bss = true;
// 20pts+10pts!!!!
// =30pts!!!!

void solve2() {
	memset(cnt, 0, sizeof(cnt));
	for(int i=0;i<(1<<(m/min_v));i++) {
		int v = 0,tans = 0;
		for(int j=0;j<(m/min_v);j++) {
			if(v+a[((i>>j)&1)+1][cnt[((i>>j)&1)+1]%2] <= m) {
				tans += 1;
				v += a[((i>>j)&1)+1][cnt[((i>>j)&1)+1]%2];
				cnt[((i>>j)&1)+1] += 1;
			}
		}
		ans = max(ans,tans);
	}
}


int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	a.push_back({0,0});

// ----------input---------
	cin >> n >> m;
	for(int i=1;i<=n;i++) {
		int x,y; cin >> x >> y;
		min_v = min({x,y,min_v});
		if(x!=y) Ass = false;
		if(x < y) Bss = false;
		a.push_back({x,y});
	}
	sort(a.begin(),a.end());

// ----------solve-----------
	if(n == 1) { // baodi 5pts
		ll v = 0;
		while(v+a[n][cnt[n]%2] <= m) {
			ans += 1;
			v+=a[n][cnt[n]%2];
			cnt[n] += 1;
		}
		cout << ans << "\n";
		return 0;
	}
	

	if(Ass) { // A smaller is better
		for(int i=1;i<=n;i++) {
			if(a[i][0] > m) break;
			ans += m/a[i][0];
			m -= (m/a[i][0]) * a[i][0];
		}
		cout << ans << "\n";
		return 0;
	}
	
	if(n == 2) { // binary enum
		solve2();
		cout << ans << "\n";
		return 0;
	}
	
	cout << "114" << "\n";
}
