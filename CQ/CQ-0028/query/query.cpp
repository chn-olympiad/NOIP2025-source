#include <bits/stdc++.h>
using namespace std;

namespace FastIO { //注意 read 返回的正负号和类型！注意是否可以使用 fread！
	#define IOSIZE 1000000
	char ibuf[IOSIZE]; char *p1=ibuf,*p2=ibuf;
	#define getchar() ((p1==p2)&&(p2=(p1=ibuf)+fread(ibuf,1,IOSIZE,stdin),p1==p2)?EOF:(*p1++))
	inline int read() {
		int ans=0,f=1; char ch='l';
		while((ch<'0'||ch>'9')&&ch!='-') ch=getchar();
		if(ch=='-') f=-1,ch=getchar();
		while(ch>='0'&&ch<='9') ans=(ans<<3)+(ans<<1)+ch-'0',ch=getchar();
		return ans*f;
	}
}
using namespace FastIO;

namespace Cherry {
	#define ull unsigned long long
	const int N=5e4+10,M=3010;
	const long long INF=1e16;
	int n,m;
	int a[N];
	
	struct Query {
		int l,r;
	}Q[N];
	
	namespace Q1 {
		bool flag[N];
		long long sum[N],d[M][M];
		
		long long tr[4*N];
		void build(int id,int l,int r) {
			tr[id]=-INF;
			if(l==r) return;
			int mid=(l+r)/2;
			build(id*2,l,mid);
			build(id*2+1,mid+1,r);
		}
		void modify(int id,int l,int r,int lt,int rt,long long x) {
			if(l>=lt&&r<=rt) return tr[id]=max(tr[id],x),void();
			int mid=(l+r)/2;
			if(lt<=mid) modify(id*2,l,mid,lt,rt,x);
			if(rt>mid) modify(id*2+1,mid+1,r,lt,rt,x);
		}
		long long query(int id,int l,int r,int x) {
			if(l==r) return tr[id];
			int mid=(l+r)/2;
			if(x<=mid) return max(tr[id],query(id*2,l,mid,x));
			return max(tr[id],query(id*2+1,mid+1,r,x));
		}
		
		void solve() {
			for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
			for(int i=1;i<=n;i++) flag[i]=0;
			for(int i=1;i<=m;i++) {
				for(int j=Q[i].l;j<=Q[i].r;j++) flag[j]=1;
			}
			for(int len=1;len<=n;len++) {
				if(!flag[len]) continue;
				build(1,1,n);
				for(int i=1;i+len-1<=n;i++) modify(1,1,n,i,i+len-1,sum[i+len-1]-sum[i-1]);
				for(int i=1;i<=n;i++) d[i][len]=query(1,1,n,i);
			}
			for(int now=1;now<=m;now++) {
				int l=Q[now].l,r=Q[now].r;
				ull ans=0;
				for(int i=1;i<=n;i++) {
					long long x=-INF;
					for(int j=l;j<=r;j++) x=max(x,d[i][j]);
					ans^=((ull)i*(ull)x);
				}
				printf("%llu\n",ans);
			}
		}
	}
	
	int main() {
		n=read();
		for(int i=1;i<=n;i++) a[i]=read();
		m=read();
		for(int i=1;i<=m;i++) Q[i].l=read(),Q[i].r=read();
		Q1::solve();

		return 0;
	}
}

int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	Cherry::main();
//	内存:75MB 
	 
	return 0;
}
/*
注意：
+ 时间
+ 空间
+ long long
+ INF
+ n,m/r,c/min,max
+ RP++
*/

