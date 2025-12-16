#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define enl putchar('\n')
#define ys puts("YES")
#define pii pair<ll, ll>
#define fst first
#define snd second
using namespace std;
const int MAX=1e5+10, INF=1e9;
int t, n, idx[MAX];
ll m, ans;
vector<ll> vec;
pii sum[MAX];
bool slc[MAX];
struct Node{
	int x, y, idx;
	bool operator<(Node ojt) const{
		if (x==ojt.x) {
			if (y==ojt.y) return idx<ojt.idx;
			return y<ojt.y;
		}
		return x<ojt.x;
	}
}a[MAX];
void init() {
}
void exe() {
	scanf("%d %lld", &n, &m);
	for (int i=1;i<=n;i++) {
		scanf("%d %d", &a[i].x, &a[i].y);
		a[i].idx=i;
		sum[i].fst=(ll)a[i].x+a[i].y;
		sum[i].snd=i;
	}
	sort(a+1, a+n+1);
//	for (int i=1;i<=n;i++) printf("%d %d\n", a[i].x, a[i].y);
	sort(sum+1, sum+n+1);
	for (int i=1;i<=n;i++) idx[a[i].idx]=i;
	for (int i=1;i<n;i+=2) {
		if (a[i].x+a[i+1].x<=sum[1].fst) {
			m-=a[i].x+a[i+1].x;
			ans+=2;
			slc[i]=true;
			slc[i+1]=true;
		}
		else if (i<n-1&&a[i].x+a[i+1].x+a[i+2].x<=sum[1].fst+(slc[idx[sum[1].snd]]?a[idx[sum[1].snd]].y:a[idx[sum[1].snd]].x)) {
			m-=a[i].x+a[i+1].x+a[i+2].x;
			ans+=3;
			slc[i]=true;
			slc[i+1]=true;
			slc[i+2]=true;
		}
		else break;
	}
//	printf("%lld\n", ans);
	ans+=(m/sum[1].fst)<<1;
	m%=sum[1].fst;
//	printf("%lld\n", m);
	for (int i=1;i<=n;i++) vec.emplace_back(slc[i]?a[i].y:a[i].x);
	sort(vec.begin(), vec.end());
	for (auto val:vec) {
		if (m>=val) {
			m-=val;
			ans++;
		}
		else break;
	} 
	printf("%lld", ans);
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	t=1;
	// scanf("%d", &t);
	while (t--) {
		init();
		exe();
	}
	return 0;
}
