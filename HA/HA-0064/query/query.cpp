#include<bits/stdc++.h>
#define int long long
using namespace std;
namespace fastIO {
#define gc getchar
#define pc putchar
	inline void read(int &a) {
		char c=gc();
		int f=1,s=0;
		while(!('0'<=c&&c<='9')) {
			if(c=='-') {
				f=-1;
			}
			c=gc();
		}
		while('0'<=c&&c<='9') {
			s=s*10+c-'0';
			c=gc();
		}
		a=s*f;
		return void();
	}
	inline void print(int x) {
		if(x<0) {
			x=-x;
			pc('-');
		}
		if(x<10) {
			pc(x+'0');
		} else {
			print(x/10);
			pc(x%10+'0');
		}
		return void();
	}
	template<typename T>
	inline void read(T& a) {
		cin>>a;
		return void();
	}
	template<typename T>
	inline void print(T a) {
		cout<<a;
		return void();
	}
	template<typename T,typename... Args>
	inline void read(T& a,Args&... args) {
		read(a);
		read(args...);
		return void();
	}
	template<typename T,typename... Args>
	inline void print(T a,Args... args) {
		print(a);
		print(args...);
		return void();
	}
#undef gc
#undef pc
}

using fastIO::read;
using fastIO::print;
using us = int;
using ld = long double;
constexpr int N = 5e4;
int n;
int a[N+10];
int sum[N+10];
int st[N+10][20];
int logs[N+10];
inline int ask(int x,int y) {
	if(x>y) {
		return -1e18;
	}
	int m=logs[y-x+1];
	return max(st[x][m],st[y-(1<<m)+1][m]);
}
unsigned int l=0;
unsigned int ass[40][40];
signed main() {
//	freopen("1.in","r",stdin);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	memset(st,-0x3f,sizeof(st));
	logs[0]=-1;
	for(us i=1; i<=n; i++) {
		read(a[i]);
		sum[i]=sum[i-1]+a[i];
		st[i][0]=sum[i];
		logs[i]=logs[i/2]+1;
	}
	logs[0]=0;
	for(us j=1; j<=19; j++) {
		const int l=1<<j;
		for(us i=1; i+l-1<=n; i++) {
			st[i][j]=max(st[i+(l>>1)][j-1],st[i][j-1]);
		}
	}
	int q;
	read(q);
	for(us i=1; i<=q; i++) {
		int l,r;
		read(l,r);
		unsigned int lm=0;
		for(us i=1; i<=n; i++) {
			int ans=-1e17;
			for(us j=max({i-r+1,1ll}); j<=i; j++) {
				ans=max(ans,ask(max(i,j+l-1),min(j+r-1,n))-sum[j-1]);
			}
			lm^=i*ans;
		}
		print(lm,'\n');
	}
	return 0;
}