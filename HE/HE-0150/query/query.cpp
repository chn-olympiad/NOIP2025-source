#include<bits/stdc++.h>
#define int long long
using namespace std;
int n;
int a[50007];
int q;
int sum[50007];
int k[50007];
int max1(int x, int y){
	if(x > y){
		return x;
	}else{
		return y;
	}
}
int min1(int x, int y){
	if(x < y){
		return x;
	}else{
		return y;
	}
}
int find(int len, int now){
	int x = -0x7ffffff;
	for(int i = max1(1, (now - len + 1));i <= min1(now, (n - len + 1));++i){
		x = max1(x, sum[i + len - 1] - sum[i - 1]);
	}
	return x;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for(int i = 1;i <= n;++i){
		cin >> a[i];
		sum[i] = a[i] + sum[i - 1];
	}
	cin >> q;
	while(q--){
		int l, r;
		int ans = 0;
		for(int i = 1;i <= n;++i){
			k[i] = -0x7ffffff;
		}
		cin >> l >> r;
		for(int len = l;len <= r;++len){
			for(int i = 1;i <= n;++i){
				k[i] = max1(k[i], find(len, i));
			}
		}
		for(int i = 1;i <= n;++i){
			ans = ans ^ ((k[i] * i) % 9223372036854775807);
		}
		cout << ans << endl;
	}
	return 0;
}
