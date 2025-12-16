#include<bits/stdc++.h>
#define pc(x) putchar(x)
#define gc() getchar()
using namespace std;

using ll = long long;

inline ll read(){ll res = 0;ll flag = 1;char ch = gc();while(!isdigit(ch)){if(ch == '-'){flag = -flag;}ch = gc();}while(isdigit(ch)){res = res*10+ch-48;	ch = gc();}return res*flag;}
void write(ll x){if(x < 0){pc('-');x = -x;}if(x > 9)  {write(x/10);}pc(x%10+48);}

int const maxn = 5e4+5;
ll a[maxn];
ll st[maxn][25];
int lg[maxn];
ll const inf = 0x3f3f3f3f3f3f3f3f;
inline ll qry(int l,int r){
	int se = lg[r-l+1];
	return max(st[l][se],st[r-(1ll<<se)+1][se]);
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n = read();
	for(int i = 1; i <= n; ++i){
		a[i] = read();
		st[i][0] = a[i]+st[i-1][0];
	}
	for(int i = 2; i <= n; ++i)  lg[i] = lg[i>>1]+1;
	for(int i = 1; i <= n; ++i)  write(st[i][0]),pc(' ');
	pc('\n');
	for(int j = 1; j <= lg[n]; ++j){
		for(int i = 1; i <= j+(1ll<<(j-1)); ++i){
			st[i][j] = max(st[i][j-1],st[i+(1ll<<(j-1))][j-1]);
		}
	}
	int q = read();
	for(int i = 1; i <= q; ++i){
		int L = read(),R = read();
		ll ans = inf;
		for(int k = 1; k <= n; ++k){
			ll res = -inf;
//			write(k);pc(' ');
			for(int j = max(k-R+1,1); j <= k; ++j){
//				write(j);pc(' ');
				ll cnt = qry(max(j+L-1,k),j+R-1)-st[j-1][0];
				res = max(res,cnt);
			}
			ans ^= (i*res);
//			write(res);pc('\n');
		}
		write(ans);pc('\n');
	}
	return 0;
}

