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
constexpr int N = 5000;
constexpr int mod = 998244353;
int c,t,n,m;
int a[N+10];
/*
完了,看错题了QAQ
懂了,按照它这个模拟出来的,要大于等于dp出来的
1hour,争一下
一种方案不可行,在什么时候?
我们优先考虑了a/2并且这个没有考虑进去
*/
struct Node {
	int value;
	int yvalue;
	int id;
};
Node xjb[N+10];
int dp[20][40];
int ans=0;
inline void solve1(const int now,bitset<20>&vis) {
	if(now==n+1) {
		for(us i=1; i<=n; i++) {
			xjb[i].value=a[i]/(vis[i]+1);
			xjb[i].yvalue=a[i];
			xjb[i].id=i;
		}
		sort(xjb+1,xjb+n+1,[=](Node& a,Node& b) {
			if(a.value==b.value) {
				if(a.yvalue==b.yvalue) {
					return a.id<b.id;
				}
				return a.yvalue>b.yvalue;
			}
			return a.value>b.value;
		});
		int mn=0;
		int lm=m;
		for(us i=1; i<=n; i++) {
			if(lm>=vis[xjb[i].id]+1) {
				lm-=vis[xjb[i].id]+1;
				mn+=xjb[i].yvalue;
			}
		}
		int maxx=0;
		for(us i=1; i<=n; i++) {
			for(us j=0; j<=vis[i]; j++) {
				dp[i][j]=dp[i-1][j];
				maxx=max(maxx,dp[i][j]);
			}
			for(us j=vis[i]+1; j<=m; j++) {
				dp[i][j]=max(dp[i-1][j],dp[i-1][j-vis[i]-1]+a[i]);
				maxx=max(maxx,dp[i][j]);
			}
		}
//		cerr<<mn<<" "<<maxx<<endl;
		if(mn==dp[n][m]) {
			ans++;
		}
		return void();
	}
	solve1(now+1,vis);
	vis[now]=true;
	solve1(now+1,vis);
	vis[now]=false;
	return void();
}
bitset<20>vis;
inline void work() {
	read(n,m);
	for(us i=1; i<=n; i++) {
		read(a[i]);
		a[i]*=2;
	}
	ans=0;
	solve1(1,vis);
	print(ans,'\n');
	return void();
}

signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(c,t);
	for(us i=1; i<=t; i++) {
		work();
	}
	return 0;
}
