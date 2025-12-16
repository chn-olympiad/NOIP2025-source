#include<bits/stdc++.h>
using namespace std;

#define int ll

#define ll long long
#define pii pair<int,int>

#define For(a,b,c) for(int a=(b);a<=(c);a++)
#define Rep(a,b,c) for(int a=(b);a>=(c);a--)

int read() {
	int x=0,f=1;
	char ch=getchar();
	for(;ch>'9'||ch<'0';ch=getchar()) if(ch=='-') f=-1;
	for(;ch<='9'&&ch>='0';ch=getchar()) x=x*10+(ch-'0');
	return x*f;
}

const int maxn = 50050;

int n,q;
int a[maxn],sum[maxn];
int qwq[maxn][32];

const int INF = 1000000000000000000;

struct SegT {
	#define lc(x) (x<<1)
	#define rc(x) (x<<1)+1
	struct node {
		int val,tag;
	}tr[maxn<<2];
	void build(int idx,int l,int r) {
		tr[idx]={-INF,-INF};
		if(l==r) return ;
		int mid=l+r>>1;
		build(lc(idx),l,mid);
		build(rc(idx),mid+1,r);
	}
	void stf(int idx,int val) {
		tr[idx].tag=max(tr[idx].tag,val);
		tr[idx].val=max(tr[idx].val,val);
	}
	void psd(int idx) {
		if(tr[idx].tag==-INF) return ;
		stf(lc(idx),tr[idx].tag);
		stf(rc(idx),tr[idx].tag);
		tr[idx].tag=-INF; 
	}
	void psu(int idx) {
		tr[idx].val=max(tr[lc(idx)].val,tr[rc(idx)].val);
	}
	void modi(int idx,int l,int r,int L,int R,int val) {
		if(L<=l&&r<=R) {
			stf(idx,val);
			return ;
		}
		int mid=l+r>>1;
		psd(idx);
		if(L<=mid) modi(lc(idx),l,mid,L,R,val);
		if(R>mid) modi(rc(idx),mid+1,r,L,R,val);
		psu(idx);
	}
	int query(int idx,int l,int r,int k) {
//		cout<<l<<' '<<r<<' '<<k<<'\n'; 
		if(l==r) return tr[idx].val;
		int mid=l+r>>1; psd(idx);
		if(k<=mid) return query(lc(idx),l,mid,k);
		return query(rc(idx),mid+1,r,k); 
	}
}Tr;

struct ST {
	int st[6][34];
	void pre(int n,int a[]) {
		For(i,1,n) st[0][i]=a[i];
		For(j,1,5) For(i,1,n) st[j][i]=max(st[j-1][i],st[j-1][i+(1<<j-1)]); 
	} 
	int query(int l,int r) {
		if(l>r) return 0;
		int k=log2(r-l+1);
		return max(st[k][l],st[k][r-(1<<k)+1]);
	}
}res[maxn];

int que[maxn],l,r;

void work() {
	n=read();
	For(i,1,n) a[i]=read(),sum[i]=sum[i-1]+a[i];
	q=read();
	For(len,1,min(n,32ll)) {
		Tr.build(1,1,n);
		For(i,1,n-len+1) {
			Tr.modi(1,1,n,i,i+len-1,sum[i+len-1]-sum[i-1]);
		}
		For(i,1,n) qwq[i][len]=Tr.query(1,1,n,i);
	}
	
//	For(len,1,min(n,32ll)) For(i,1,n) cout<<qwq[i][len]<<(i==n?'\n':' ');
	
	For(i,1,n) res[i].pre(min(n,32ll),qwq[i]);
	
	while(q--) {
		int L=read(),R=read();
		unsigned ll ans=0;
		
		For(i,1,n) ans^=((1ull*i)*res[i].query(L,R));
		
		cout<<ans<<'\n';
	}
}

signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);

	work();

	return 0;
}

/*

4
2 4 -5 1
3
1 2
3 4
1 4

*/

