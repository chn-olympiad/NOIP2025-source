bool M1;
#include<bits/stdc++.h>
#define ls (i<<1)
#define rs (i<<1|1)
#define Int __int128
#define int long long
#define ull unsigned long long
const int N = 1e3+10, inf = 1e18;
const Int mod = (((Int)1)<<64);
using namespace std;
inline int read() {
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9') f=ch=='-'?-1:1,ch=getchar();
	while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return x*f;
}
int n,Q,a[N];
struct Tree{
	#define mid (l+r>>1)
	int tr[N<<2];
	void init() {for(int i=0;i<(N<<2);i++) tr[i]=-inf;}
	void upd(int i,int k) {tr[i]=max(tr[i],k);}
	void update(int i,int l,int r,int x,int y,int k) {
		if(x<=l&&r<=y) {
			return upd(i,k);
		}
		if(x<=mid) update(ls,l,mid,x,y,k);
		if(y>mid) update(rs,mid+1,r,x,y,k);
	}
	int query(int i,int l,int r,int x) {
		if(l==r) return tr[i];
		if(x<=mid) return max(tr[i],query(ls,l,mid,x));
		else return max(tr[i],query(rs,mid+1,r,x));
	}
}T[N];
int mp[N];
bool M2;
signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) a[i]=read(),mp[i]=mp[i-1]+a[i];
	Q=read(); 
	for(int i=1;i<=n;i++) T[i].init();
	while(Q--) {
		int l=read(),r=read();
		for(int i=l;i<=r;i++) {
			for(int j=1;j+i-1<=n;j++) {
				int val=mp[j+i-1]-mp[j-1];
				T[i].update(1,1,n,j,j+i-1,val);
			}
		}
		Int ans=0;
		for(int i=1;i<=n;i++) {
			Int a=-inf;
			for(int j=l;j<=r;j++) {
				a=max(a,(Int)T[j].query(1,1,n,i));
			}
			ans=(ans^((a*i)%mod+mod)%mod);
		}
		ull x=ans;cout<<x<<"\n";
	}
	return 0;
} 

/*
// 结束了，OI生涯 
// 所以最终不舍的是OI 还是学OI的他们 
*/
