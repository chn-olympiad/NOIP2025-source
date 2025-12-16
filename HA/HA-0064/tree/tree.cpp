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
constexpr int N = 8e3;
//首先发现深度不超过m
//考虑最大的是什么,一条链
//然后依次递增
//否则,我们考虑两种情况,一个的子树完全为子树根服务,还是为根的祖先们服务
//首先,发现叶子到祖先必是单调递增的,并且不可能出现一部分为祖先服务,然后这一部分的祖先不为祖先服务
int n,m;
int a[15];
int fa[N+10];
bitset<N+10>vis[N+10];
int ans=0;
inline void dfs(int now) {
	if(now==n+1) {
		int as=0;
		for(us i=1; i<=n; i++) {
			int x=i;
			while(x!=0) {
				vis[x][a[i]]=true;
				x=fa[x];
			}
		}
		for(us i=1; i<=n; i++) {
			for(us j=0;; j++) {
				if(!vis[i][j]) {
					as+=j;
					break;
				}
			}
		}
		ans=max(ans,as);
		for(us i=1; i<=n; i++) {
			int x=i;
			while(x!=0) {
				vis[x][a[i]]=false;
				x=fa[x];
			}
		}
		return void();
	}
	for(us j=0; j<n; j++) {
		a[now]=j;
		dfs(now+1);
	}
	return void();
}
inline void work() {
	read(n,m);
	for(us i=2; i<=n; i++) {
		read(fa[i]);
	}
	ans=0;
	dfs(1);
	print(ans,'\n');
	return void();
}
signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	read(t);
	while(t--) {
		work();
	}
	return 0;
}
