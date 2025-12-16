#include <bits/stdc++.h>
using namespace std;

namespace FastIO { //注意 read 返回的正负号和类型！注意是否可以使用 fread！
	#define IOSIZE 1000000
	char ibuf[IOSIZE]; char *p1=ibuf,*p2=ibuf;
	#define getchar() ((p1==p2)&&(p2=(p1=ibuf)+fread(ibuf,1,IOSIZE,stdin),p1==p2)?EOF:(*p1++))
	inline int read() {
		int ans=0; char ch='l';
		while(ch<'0'||ch>'9') ch=getchar();
		while(ch>='0'&&ch<='9') ans=(ans<<3)+(ans<<1)+ch-'0',ch=getchar();
		return ans;
	}
}
using namespace FastIO;

namespace Cherry {
	const int N=8010;
	int T,n,m;
	
	struct tree {
		int y,nextt;
	}e[N];
	int tot;
	int elast[N];
	void add(int x,int y) {
		e[++tot].y=y;
		e[tot].nextt=elast[x];
		elast[x]=tot;
	}
	
	namespace Q1 {
		int res,ans;
		int a[N],app[N],cnt[N];
		void getmex(int x,int t) {
			app[a[x]]+=t;
			for(int i=elast[x];i;i=e[i].nextt) {
				int y=e[i].y;
				getmex(y,t);
			}
		}
		void solve(int x) {
			getmex(x,1);
			for(int i=0;i<=n;i++) {
				if(!app[i]) { res+=i; break; }
			}
			getmex(x,-1);
			for(int i=elast[x];i;i=e[i].nextt) {
				int y=e[i].y;
				solve(y);
			}
		}
		void dfs(int x) {
			if(x==n+1) {
				res=0;
				solve(1);
				ans=max(ans,res);
				return;
			}
			for(int i=0;i<=n;i++) a[x]=i,dfs(x+1);
		}
		void solve() {
			ans=0;
			dfs(1);
			printf("%d\n",ans);
		}
	}
	
	int main() {
		T=read();
		while(T--) {
			n=read(),m=read();
			tot=0;
			for(int i=1;i<=n;i++) elast[i]=0;
			for(int i=2;i<=n;i++) {
				int x;
				x=read();
				add(x,i);
			}
			Q1::solve();
		}

		return 0;
	}
}

int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	Cherry::main();

	return 0;
}
/*
1
5 2
1 1 2 2

1
7 2
1 1 1 1 1 1
*/
/*
注意：
+ 时间
+ 空间
+ long long
+ INF
+ n,m/r,c/min,max
+ RP++
*/
