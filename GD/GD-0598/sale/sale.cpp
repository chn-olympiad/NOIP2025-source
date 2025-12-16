#include<bits/stdc++.h>
#define int ll
#define pc(x) putchar(x)
#define gc() getchar()
using namespace std;

using ll = long long;

inline ll read(){ll res = 0;ll flag = 1;char ch = gc();while(!isdigit(ch)){if(ch == '-'){flag = -flag;}ch = gc();}while(isdigit(ch)){res = res*10+ch-48;	ch = gc();}return res*flag;}
void write(ll x){if(x < 0){pc('-');x = -x;}if(x > 9)  {write(x/10);}pc(x%10+48);}

mt19937 rad(time(0));
int a[25];
double w[25];
int id[25];
int dp[25];

int n,m;

inline void work1(){
	n = read(),m = read();
	int cnt = 0;
	for(int i = 1; i <= n; ++i)  a[i] = read();
	int maxid = 1;
	for(int i = 1; i <= n; ++i){
		if(a[maxid] < a[i])  maxid = i;
	}
	for(int sta = 0; sta < (1ll<<n); ++sta){
		for(int j = 1; j <= n; ++j){
			if((1ll<<(j-1))&sta)  w[j] = 2;
			else  w[j] = 1;
		}
//		for(int i = 1; i <= n; ++i)  write(w[i]),pc(' ');
		for(int i = 1; i <= n; ++i)  id[i] = i;
		sort(id+1,id+1+n,[](int aa,int bb){
			if(a[aa] / w[aa] != a[bb]/w[bb])  return a[aa]/w[aa] > a[bb]/w[bb];
			return a[aa] > a[bb];
		});
		int res = m;
		int ans1 = 0;
		for(int i = 1; i <= n; ++i){
			if(w[id[i]] <= res){
				res -= w[id[i]];
				ans1 += a[id[i]];
			}
		}
		int ans2 = 0;
		for(int i = 0; i <=m; ++i)  dp[i] = 0;
		for(int i = 1; i <= n; ++i){
			for(int j = m-w[i]; j >= 0; --j){
				if(dp[j+(int)w[i]] = max(dp[j+(int)w[i]],dp[j]+a[i]));
			}
		}
		for(int i = 0; i <= m; ++i)  ans2 = max(ans2,dp[i]);
		if(ans1 == ans2){
			++cnt;
//			for(int i = 1; i <= n; ++i)  write(w[i]),pc(' ');
//			pc('\n');
		}
	}
	write(cnt);pc('\n');
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C = read();
	int T = read();
	while(T--){
		work1();
	}
	return 0;
}

