#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
long long b[100005],a[100005];
long long k[100005];
int n,q;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for(int i = 1;i <= n;i ++){
		cin >> a[i];
		b[i] = b[i - 1] + a[i];
	}
	cin >> q;
	int l,r;
	while(q --){
		cin >> l >> r;
		for(int i = 1;i <= n;i ++){
			k[i] = -1e18;
		}
		for(int i = 1;i <= n;i ++){
			for(int j = l;j <= r;j ++){
				if(i >= j)
				k[i] = max(k[i],b[i] - b[i - j]);
				if(i + j - 1 <= n)
				k[i] = max(k[i],b[i + j - 1] - b[i - 1]);
			}
		}
		int ans = 0;
		for(int i = 1;i <= n;i ++){
			ans = ans ^ (int)(i * k[i]);
		}
		cout << ans << endl;
	}
	return 0;
}
