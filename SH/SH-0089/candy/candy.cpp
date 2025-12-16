#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1.1e5;
int n,m;
int a[N],a2[N];
signed main() {
	ios::sync_with_stdio();
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	int b=2e9+1;
	for(int i=1;i<=n;i++) {
		cin >> a[i] >> a2[i];
		a2[i]+=a[i]; 
		b=min(b,a2[i]);
	}
	sort(a+1,a+n+1);
	int s=0;
	int ans=m/b*2;
	for(int i=1;i<=n;i++) {
		s+=a[i];
		if(s>m) break; 
		ans=max(ans,i+(m-s)/b*2);
	}
	cout << ans;
	return 0;
}
