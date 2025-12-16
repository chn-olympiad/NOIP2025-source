#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e4 + 10, INF = 1e18;
int n,q;
int a[N],s[N],ans[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for(int i = 1;i <= n;i++){
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	cin >> q;
	while(q--){
		int ll,rr; cin >> ll >> rr;
		for(int k = 1;k <= n;k++) ans[k] = -INF;
		for(int l = 1;l <= n;l++)
			for(int r = l + ll - 1;r <= min(n,l + rr - 1);r++){
				for(int k = l;k <= r;k++)
					ans[k] = max(s[r] - s[l - 1],ans[k]);
			}
		unsigned long long anss = 0;
		for(int k = 1;k <= n;k++)
			anss ^= k * ans[k];
		cout << anss << '\n';
	}
	return 0;
}
