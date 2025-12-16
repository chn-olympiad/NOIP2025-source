#include<bits/stdc++.h>
#define MAXN 50005
#define mod
#define ull unsigned long long
#define LL long long
#define look_time cerr<<(clock()-Time)*1.0/CLOCKS_PER_SEC<<"\n"
#define look_memory cerr<<abs(&M2-&M1)/1024.0/1024<<"\n"
using namespace std;

inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0' || c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0' && c<='9'){
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return x*f;
}

bool M1;
int n,q;
int a[MAXN];
const LL inf=1e18;

struct segment_tree{
	#define ls (k<<1)
	#define rs (k<<1|1)
	struct node{
		int l,r;
		LL mx,tag;
	}t[MAXN<<2];
	int id[MAXN];
	void build(int k,int l,int r){
		t[k].l=l;t[k].r=r;
		t[k].mx=t[k].tag=-inf;
		if(l==r){
			id[l]=k;
			return;
		}
		int mid=(l+r)>>1;
		build(ls,l,mid);
		build(rs,mid+1,r);
	}
	void clear(int k){
		t[k].mx=t[k].tag=-inf;
		if(t[k].l==t[k].r) return;
		clear(ls);
		clear(rs);
	}
	void pushtag(int k,LL v){
		t[k].mx=max(t[k].mx,v);
		t[k].tag=max(t[k].tag,v);
	}
	void pushdown(int k){
		if(t[k].tag!=-inf){
			pushtag(ls,t[k].tag);
			pushtag(rs,t[k].tag);
			t[k].tag=-inf;
		}
	} 
	void update(int k,int l,int r,LL v){
		if(t[k].l>=l && t[k].r<=r){
			pushtag(k,v);
			return;
		}
		pushdown(k);
		int mid=(t[k].l+t[k].r)>>1;
		if(mid>=l) update(ls,l,r,v);
		if(mid<r) update(rs,l,r,v); 
	}
	void upd(int k){
		if(t[k].l==t[k].r) return;
		pushdown(k);
		upd(ls);upd(rs);
	}
	LL ask(int k){
		return t[id[k]].mx;
	}
}ST;

bool M2;

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int Time=clock();
	n=read();
	for(int i=1;i<=n;i++) a[i]=read();
	ST.build(1,1,n);
	q=read();
	int L,R;
	while(q--){
		L=read();R=read();
		ST.clear(1);
		for(int len=L;len<=R;len++){
			LL sum=0;
			for(int i=1;i<len;i++) sum+=a[i];
			for(int i=1,j=len;j<=n;i++,j++){
				sum+=a[j];
//				printf("i=%d j=%d sum=%lld\n",i,j,sum);
				ST.update(1,i,j,sum);
				sum-=a[i];
			}
		}
		ST.upd(1);
		ull ans=0;
		for(int i=1;i<=n;i++){
			ull num=ST.ask(i);
//			printf("i=%d num=%llu\n",i,num);
			ans^=1ull*num*i;
		}
		printf("%llu\n",ans);
	}
	look_memory;
	look_time;
	return 0;
}
