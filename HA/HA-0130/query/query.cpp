#include<iostream>
using namespace std;

const int MAXN = 1005;
int n, q;
__int128 sum[MAXN];
long long a[MAXN];
__int128 k[MAXN];
__int128 MOD = 1;

void Write(__int128 x){
	char sta[65];
	int tot = 0;
	do{
		sta[++ tot] = (x % 10) + '0';
		x /= 10;
	}while(x);
	while(tot){
		putchar(sta[tot --]);
	}
}

int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	for(int i = 1;i <= 64;i ++){
		MOD *= 2;
	}
	cin >> n;
	for(int i = 1;i <= n;i ++){
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	cin >> q;
	while(q --){
//		cout << q << '\n';
		int xx, yy; cin >> xx >> yy;
		for(int i = 1;i <= n;i ++){
			k[i] = -1e18;
			for(int len = xx;len <= yy;len ++){
				for(int l = max(1, i - len + 1);l <= i;l ++){
					int r = l + len - 1;
					if(r > n) break;
					k[i] = max(k[i], sum[r] - sum[l - 1]);
				}
			}
		}
		__int128 res = (k[1] + MOD) % MOD;
		for(int i = 2;i <= n;i ++){
			res ^= ((((k[i] % MOD) * (i % MOD)) + MOD) % MOD);
		}
		Write(res);
		putchar('\n');
	}
	return 0;
}
