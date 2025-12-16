#include <iostream>
#include <cstdio>
#include <algorithm>
#define int long long
using namespace std;
int n,m,b[100010],minn=1e18;
struct Node{
	int x,y;
}a[100010];
signed main(void) {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> n >> m;
	for (int i=1;i<=n;i++) {
		cin >> a[i].x >> a[i].y;
		if (a[i].x+a[i].y<minn)
			minn=a[i].x+a[i].y;
		b[i]=a[i].x;
	}
	sort(b+1,b+1+n);
	int sum=0,maxans=-1;
	for (int i=0;i<=n;i++) {
		int c=m-sum;
		maxans=max(maxans,i+(c/minn)*2);
		sum+=b[i+1];
		if (sum>m) {
			break;
		}
	}
	cout << maxans;
	return 0;
}
