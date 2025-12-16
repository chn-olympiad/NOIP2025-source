#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;

const int N = 1e5 + 10;

int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+ch-'0';ch=getchar();}
	return x*f;
}

int n, q;
int a[N];
ll sum[N], ans[N];
struct query{
	int l , r;
}t[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	unsigned long long mod = 1;
	for( int i = 1;  i <= 64 ; ++i )mod *= 2;
	
	n = read();
	for( int i = 1 ; i <= n ; ++i )a[i] = read();
	q = read();
	for( int i = 1 ; i <= q ; ++i ){
		t[i].l = read();
		t[i].r = read();
	}
	for( int i = 1 ; i <= n ; ++i )sum[i] = sum[i-1] + a[i];
	ll res = 0;
		memset(ans,0xcf,sizeof(ans));
		for( int i = 1 ; i <= q ; ++i ){
			for( int len = t[i].l ; len <= t[i].r ; ++len ){
				int lc = 1, rc = len;
				while( lc >= 1 && rc <= n ){
					ll tot = sum[rc] - sum[lc-1];
					for( int j = lc ; j <= rc ; ++j )ans[j] = max(ans[j],tot);
					lc++,rc++;
				}
			}
			ull res = 0;
			for( ll i = 1 ; i <= n ; ++i ){
				ull tmp = i * ans[i];
				if( tmp < 0 )tmp += mod;
				res = (res ^ tmp);
			}
			cout << res << '\n';
		}
	return 0;
}


