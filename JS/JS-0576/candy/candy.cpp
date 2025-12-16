#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=100005;
struct node {
	int a; int b;
}v[N];
inline bool cmp(node a,node b) {
	return a.a<b.a;
}
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	int n,m; cin >> n >> m;
	int minntwo=LLONG_MAX;
	for(int i=1;i<=n;++i) {
		cin >> v[i].a >> v[i].b;
		v[i].b+=v[i].a;
		minntwo=min(minntwo,v[i].b);
	}
	sort(v+1,v+n+1,cmp);
	int maxans=m/minntwo*2;
	for(int i=1;i<=n;++i) {
		m-=v[i].a;
		if(m<0) break;
		maxans=max(maxans,i+m/minntwo*2);
	}
	cout << maxans << endl;
	return 0;
}
