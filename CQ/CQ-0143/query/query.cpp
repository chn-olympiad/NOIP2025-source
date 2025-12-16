#include <bits/stdc++.h>
using namespace std;

char buf[1<<21];
char* p1;
char* p2;
#define getchar() (p1==p2 && (p2=(p1=buf)+fread(buf, 1, 1<<21, stdin), p1==p2)?EOF:*p1++)

template <typename T>
inline void Read(T &in){
	in=0;
	bool tag=0;
	char ch=0;
	while (ch=getchar(), !isdigit(ch) && ch!=EOF) if (ch=='-') tag=1;
	if (ch==EOF) return;
	while (isdigit(ch)) in=(in<<1)+(in<<3)+ch-48, ch=getchar();
	if (tag) in=-in;
	return;
}

template <typename T, typename ...Args>
inline void Read(T &in, Args &...rest){
	return Read(in), Read(rest...);
}

template <typename T>
inline T &Gm(T &a, T b){
	return a=max(a, b);
}

#define MAXN 200005

namespace akakakak{

	int n, q;
	long long ina[MAXN];

	constexpr long long INF=0x3f3f3f3f3f3f3f3fll;
	struct node{
		long long val, tag;
	}ts[MAXN<<2];

	inline void Pushup(int u){
		return ts[u].val=max(ts[u<<1].val, ts[u<<1|1].val), void();
	}

	inline void Tag(int u, long long k){
		Gm (ts[u].val, k);
		Gm (ts[u].tag, k);
		return;
	}

	inline void Pushdown(int u){
		if (ts[u].tag==-INF) return;
		Tag (u<<1, ts[u].tag);
		Tag (u<<1|1, ts[u].tag);
		ts[u].tag=-INF;
		return;
	}

	inline void Modify(int l, int r, long long k, int u=1, int ul=1, int ur=n){
		if (l<=ul && ur<=r) return Tag(u, k);
		int mid=(ul+ur)>>1;
		Pushdown (u);
		if (l<=mid) Modify (l, r, k, u<<1, ul, mid);
		if (mid+1<=r) Modify (l, r, k, u<<1|1, mid+1, ur);
		return Pushup(u);
	}
	
	inline unsigned long long Query(int u=1, int l=1, int r=n){
		if (l==r){
			unsigned long long got=(unsigned long long)ts[u].val*l;
			ts[u].val=ts[u].tag=-INF;
			return got;
		}
		int mid=(l+r)>>1;
		Pushdown (u);
		unsigned long long got=Query(u<<1, l, mid)^Query(u<<1|1, mid+1, r);
		ts[u].val=ts[u].tag=-INF;
		return got;
	}

	inline int main(){
		Read (n);
		for (int i=1;i<=n;++i){
			Read (ina[i]);
			ina[i]+=ina[i-1];
		}
		Read (q);
		Query ();
		for (int in1=0, in2=0;q;--q){
			Read (in1, in2);
			for (int i=in1;i<=in2;++i){
				for (int j=1;j+i-1<=n;++j){
					Modify (j, j+i-1, ina[j+i-1]-ina[j-1]);
				}
			}
			cout<<Query()<<'\n';
		}
		cerr<<(double)clock()/CLOCKS_PER_SEC<<endl;
		return 0;
	}
}

int main(){
	// freopen ("query2.in", "r", stdin);
	freopen ("query.in", "r", stdin);
	freopen ("query.out", "w", stdout);
	ios::sync_with_stdio (0);
	cin.tie (0);
	return akakakak::main();
}
