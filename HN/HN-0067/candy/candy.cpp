#include<bits/stdc++.h>
using namespace std;
#define int long long
const int kMaxN = 2e5+5;
int a[kMaxN],b[kMaxN];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int n,m;
	cin >> n >> m;
	for(int i = 1;i <= n;i++){
		cin >> a[i] >> b[i];
		b[i] += a[i];
	}
	sort(a+1,a+1+n);
	sort(b+1,b+1+n);
	int maxn = 0;
	for(int i = 0;i <= n;i++){
		m -= a[i];
		if(m < 0){
			break;
		}
		maxn = max(maxn,i + 2ll*m/b[1]);
	}
	cout << maxn;
	return 0;
}

