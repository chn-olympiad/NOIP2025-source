#include <bits/stdc++.h>
#define ll long long
#define maxn 100010
using namespace std;

ll n ,m; 
struct info {
	ll x , y;
	int idx;
}p1[maxn],p2[maxn],p3[maxn];
ll res[maxn];

bool cmp(info x,info y) {
	return x.x < y.x;
}

bool comp(info x,info y) {
	return x.x+x.y < y.x+y.y;
}

bool cmp1(info x,info y) {
	return x.y < y.y;
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin >> n >> m; 
	bool F = true;
	bool F1 = true;
	for(int i=1;i<=n;++i) {
		cin >> p1[i].x >> p1[i].y;
		p1[i].idx = i;
		p2[i] = p1[i]; p3[i]=p1[i];
	}
	//std
	// p1 p2 p3 三个数组 
	ll tot =0 ;
	
	ll res = 0;
	sort(p1+1,p1+1+n,cmp); sort(p2+1,p2+1+n,comp);
	for(int i=1;i<=n;++i) {
		if(p1[i].idx == p2[1].idx) continue;
		if(p1[i].x <= (p2[1].x+p2[1].y) / 2) {
			if(tot + p1[i].x <= m) tot += p1[i].x ,res ++;
		} 
	} 
	ll K = 1LL;
	ll lst = m - tot;
	ll R = lst % (p2[1].x+p2[1].y);
	K = lst / ((p2[1].x+p2[1].y));
	K *= 2ll;
	if(R >= p2[1].x) {
		K ++;
	}
	else if(R >= p2[1].y) {
		K ++;
	}
//	cout << res << '\n';
	cout << K + res << "\n";
	return 0;
}

