//To-Romantic-Unfailing-Elysia
#include <bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-f;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
const int N=5e4+5;
int n;
int a[N],sm[N];
int rs[N];
struct seg{
	struct{
		int l,r,mx,tg;
	}tree[N<<2];
	#define lc (i<<1)
	#define rc (i<<1|1)
	#define md ((tree[i].l+tree[i].r)>>1)
	void build(int i,int l,int r){
		tree[i]={l,r,-5e18,-5e18};
		if(l==r)return;
		build(lc,l,md);
		build(rc,md+1,r);
	}
	void modify(int i,int k){
		tree[i].tg=max(tree[i].tg,k);
		tree[i].mx=max(k,tree[i].mx);
	}
	void push_down(int i){
		modify(lc,tree[i].tg);
		modify(rc,tree[i].tg);
	}
	void push_up(int i){
		tree[i].mx=max(tree[lc].mx,tree[rc].mx);
	}
	void upd(int i,int l,int r,int k){
		if(tree[i].l>=l&&tree[i].r<=r){
			modify(i,k);
			return;
		}
		push_down(i);
		if(l<=md)upd(lc,l,r,k);
		if(r>md)upd(rc,l,r,k);
		push_up(i);
	}
	int qry(int i,int p){
		if(tree[i].l==p&&tree[i].r==p)
			return tree[i].mx;
		push_down(i);
		if(p<=md)return qry(lc,p);
		return qry(rc,p);
	}
}T;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
		a[i]=read(),sm[i]=sm[i-1]+a[i];
	int q=read();
	while(q--){
		int L=read(),R=read();
		T.build(1,1,n);
		for(int i=1;i<=n;i++)
			rs[i]=0;
		ull as=0;
		for(int ln=L;ln<=R;ln++){
			for(int l=1;l+ln-1<=n;l++){
				int r=l+ln-1;
				T.upd(1,l,r,sm[r]-sm[l-1]);
			}
		}
		for(int i=1;i<=n;i++)
			as^=i*T.qry(1,i);
		cout<<as<<"\n";
	}
	return 0;
}

