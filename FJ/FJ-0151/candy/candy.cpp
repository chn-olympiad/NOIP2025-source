#include<bits/stdc++.h>
#define inf 1e18
#define int long long
#define lowbit(x) (x & -x)
#define fo(i,j,k,l) for(int i = j;i <= k;i += l)
using namespace std;
int n,m;
int a[100005],b[100005],c[100005];
int tot,ans;
int now,cnt;
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	fo(i,1,n,1) {
		cin >> a[i] >> b[i];
		c[i] = a[i] + b[i];
	}
	sort(c + 1,c + 1 + n);
	ans = (m / c[1]) * 2;
	cnt = ans;
	tot = m / c[1];
	now = tot * c[1];
	sort(a + 1,a + 1 + n);
	fo(i,1,n,1) {
		if(now + a[i] <= m) {
			now += a[i];
			cnt ++;
			ans = max(ans,cnt);
		}
		else {
			while(now + a[i] > m && tot) {
				tot --;
				now -= c[1];
				cnt -= 2;
			}
			if(! tot && now + a[i] > m)break;
			now += a[i];
			cnt ++;
			ans = max(ans,cnt);
		}
	}
	cout << ans;
	return 0;
}

