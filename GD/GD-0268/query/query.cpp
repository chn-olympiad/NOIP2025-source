#include<bits/stdc++.h>
#define left rt * 2
#define right rt * 2 + 1
#define int long long
using namespace std;
int read(){
	int s = 0, f = 1;char ch = getchar();
	while(!isdigit(ch)){if(ch == '-')f = -1;ch = getchar();}
	while(isdigit(ch)){s = s * 10 + ch - '0';ch = getchar();}
	return s * f;
}
const int MAXN = 5e4 + 5, MR = 9e6 + 5, INF = 1e18;
int n, a[MAXN], s[MAXN], cnt, L[MAXN], R[MAXN], fa[MAXN], ans[MAXN];
struct query{
	int l, r, x;
	bool operator < (const query &zzz)const{
		return x > zzz.x;
	}
}b[MR];
int find(int x){
	return x == fa[x] ? x : fa[x] = find(fa[x]);
}
signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = read();
	for(int i = 1;i <= n;i ++)a[i] = read(), s[i] = s[i - 1] + a[i];
	int q = read(), flag = 1;
	for(int i = 1;i <= q;i ++)L[i] = read(), R[i] = read(), flag &= (L[i] == R[i]);
	if(n <= 3000 || flag){
		for(int t = 1;t <= q;t ++){
			cnt = 0;
			int l = L[t], r = R[t];
			for(int i = 1;i <= n + 1;i ++)fa[i] = i, ans[i] = -INF;
			for(int i = 1;i <= n;i ++){
				for(int j = l;j <= r && (i + j - 1) <= n;j ++)
					b[++ cnt] = {i, (i + j - 1), s[i + j - 1] - s[i - 1]};
			}
			sort(b + 1, b + cnt + 1);
			for(int i = 1;i <= cnt;i ++){
				int pos = b[i].l;
				while(pos <= b[i].r){
//					printf("%lld %lld %lld %lld\n", b[i].l, b[i].r, b[i].x, pos);
					int k = pos;
					if(ans[pos] == -INF)ans[pos] = b[i].x;
					fa[k] = find(k + 1);
					pos = find(k + 1);
				} 
			}
			unsigned long long res = 0;
			for(int i = 1;i <= n;i ++){
				res = res ^ (i * ans[i]);
//				printf("%lld ", ans[i]);
			}
			printf("%llu\n", res);
		}
	}
	return 0;
}

