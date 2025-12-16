#include<bits/stdc++.h>
using namespace std;
#define int __int128
//#define int long long
int read(){
	int flag = 1;
	int cnt = 0;
	char c = getchar();
	while(!isdigit(c)){
		if(c == '-') flag *= -1;
		c = getchar();
	}
	while(isdigit(c)){
		cnt *= 10;
		cnt += c - '0';
		c = getchar();
	}
	return cnt * flag;
}
void out(int x){
	if(x < 0){
		putchar('-');
		x *= -1;
	}
	if(x >= 10) out(x / 10);
	putchar(x % 10 + '0');
}
int n,q;
int a[50005];
int cnt[50005];
int k[50005];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int mod = pow(2,64);
	n = read();
	for(int i=1;i<=n;i++){
		a[i] = read();
		cnt[i] = cnt[i - 1] + a[i];
	}
	q = read();
	while(q --){
		int l,r;
		l = read(),r = read();
		int ans = 0;
		for(int i=1;i<=n;i++){
			int k = -1e18;
			for(int len=l;len<=r;len++){
				for(int j=i-len+1;j<=i;j++){
					if(j < 1) continue;
					k = max(k,cnt[j + len - 1] - cnt[j - 1]);
					//cout << j << " " << j + len - 1 << " " << cnt[j + len - 1] - cnt[j - 1] << " " << len << "\n";
				}
			}
			k %= mod;
			k += mod;
			k %= mod;
			ans ^= (i * k % mod);
		} 
		out(ans);
		putchar('\n');
	}
	return 0;
} 
