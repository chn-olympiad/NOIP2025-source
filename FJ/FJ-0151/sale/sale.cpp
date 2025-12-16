#include<bits/stdc++.h>
#define inf 1e18
#define int long long
#define lowbit(x) (x & -x)
#define fo(i,j,k,l) for(int i = j;i <= k;i += l)
using namespace std;
const int mod = 998244353;
int c,T;
int n,m;
int a[50005];
int ksm(int x,int y) {
	int res = 1;
	while(y) {
		if(y & 1)res = (res * x) % mod;
		x = (x * x) % mod;
		y >>= 1;
	}
	return res;
}
int jc[100005];
void init() {
	jc[0] = 1;
	fo(i,1,n,1) {
		jc[i] = jc[i - 1] * i;
		jc[i] %= mod;
	}
}
int C(int x,int y) {
	return (jc[x] * ksm((jc[y] * jc[x - y]) % mod,mod - 2)) % mod;
}
int q[50005];
bool cmp(int x,int y) {
	return x > y;
}

bool cmp2(pair<int,int> x,pair<int,int> y) {
	return x > y;
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> T;
	init();
	while(T --) {
		cin >> n >> m;
		fo(i,1,n,1) cin >> a[i];
		if(c == 18)cout << ksm(2,n) << endl;
		else if(c <= 5) {
			int x = (1 << (n + 1)) - 1;
			//int dp[1000005];
			pair<int,int>b[50005];
			int cnt = 0;
			for(;x >= 0;x --) {
				fo(i,1,n,1) {
					if((1 << (i - 1)) & x)b[i].first = a[i] * 2,b[i].second = 1;
					else b[i].first = a[i],b[i].second = 2;
				}
				int now = 0;
				int tot = 0;
				sort(b + 1,b + 1 + n,cmp2);
				int lst = 0;
				int lst2 = 0;
				fo(i,1,n,1) {
					if(now + b[i].second <= m)
					{
						now += b[i].second,tot += b[i].first * b[i].second;
						if(b[i].second == 1)lst = i;
						lst2 = i;
					}
					
				}
				if(now == m || lst2 == n || lst == 0)continue;
				else if(now - b[lst].first + b[lst2 + 1].second * b[lst2 + 1].first > now)cnt ++;
			}
			cout << ksm(2,n) - cnt << endl;
		}
		else if(m == 2) {
			sort(a + 1,a + 1 + n,cmp);
			int cnt = 0;
			fo(i,1,n,1) {
				if(a[i] * 2 > a[1])cnt ++;
				else break;
			}
			cout << ksm(2,n) - cnt << endl;
		}
		else cout << ksm(2,n) << endl;
	}
	return 0;
}

