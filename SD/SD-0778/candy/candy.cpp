#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 10;
int n,m; 
int cnt_ = 0,maxx_ = 0;
int minn = 1000000000,min_sum_ = 2000000000;
bool flag1 = true,flag2 = true;
int x_[N],y_[N],xy_[N];
int f[1010][10010];
//priority_queue<Node> heap;

signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for (int i = 1;i <= n;i ++) {
		scanf("%lld%lld",&x_[i],&y_[i]);
		if (x_[i] != y_[i]) 
			flag1 = false;
		if (x_[i] < y_[i]) 
			flag2 = false;
		minn = min(minn,x_[i]);
		min_sum_ = min(min_sum_,x_[i]+y_[i]);
	}
	if (flag1) {
		// A
//		cout << "A!\n";
		printf("%lld\n",m/minn);
		return 0;
	}
	if (flag2) {
		// B
//		cout << "B!\n";
		printf("%lld\n",(m/min_sum_)*2+(m%min_sum_)/minn);
		return 0;
	}
	stable_sort(x_+1,x_+n+1);
//	cout << minn << ' ' << min_sum_ << '\n';
	maxx_ = (m/min_sum_) * 2;
	for (int i = 1;i <= n;i ++) {
		if (m < x_[i]) 
			break;
//		cout << x_[i] << '\n';
		cnt_ ++;
		m -= x_[i];
		maxx_ = max(maxx_,cnt_+(m/min_sum_)*2);
	}
	printf("%lld\n",maxx_);
	return 0;
}

