#include<bits/stdc++.h>
#define int long long

/*
喵!!!!
喵喵喵喵喵喵喵喵喵喵喵!!!!!!!!!
喵喵,,,喵喵喵喵喵~~~!!!!!!!!!!
喵.喵.喵.喵.喵!!!
喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵喵!!!!!!!!!!!!!!
江西喵,NOIP喵,TLEWA喵,uid515129喵
*/

using namespace std;

const int N = 100005,INF = 1e16;

int n,m;
int mx2=INF;
int arr[N];

signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);

	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);

	cin >> n >> m;

	int x,y;
	for(int i=1;i<=n;++i) {
		cin >> x >> y;
		mx2 = min(mx2, x+y);
		arr[i] = x;
	}
	sort(arr+1,arr+1+n);

	int ans = 0, tot = 0;
	for(int i=0;i<=n;++i) {
		tot += arr[i];
		if(tot>m) break;
		ans = max(ans, i + ((m-tot)/mx2)*2ll);
	}

	cout << ans;

	return 0;
}