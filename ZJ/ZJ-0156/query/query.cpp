#include<bits/stdc++.h>
using namespace std;
#define ll long long
template<class T> void read(T &x){
	x=0;
	int f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	x*=f;
}
template<class T> void write(T x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
int n,a[50010],m,B;
ll sum[50010],inf=0x3f3f3f3f3f3f3f3f;
unsigned ll ans[2000];
struct query{
	int id,l,r;
	bool operator<(const query &b){
		if(l/B==b.l/B) return r<b.r;
		return l/B<b.l/B;
	}
}q[2000];
struct seg{
	seg *ls,*rs;
	int l,r;
	ll lazy,mx;
	seg(int L,int R):ls(0),rs(0),l(L),r(R),lazy(-inf),mx(-inf){}
	bool in(int L,int R){
		return L<=l&&r<=R;
	}
	bool out(int L,int R){
		return L>r||R<l;
	}
	void tag(ll val){
		lazy=max(lazy,val);
		mx=max(mx,lazy);
	}
	void pushdown(){
		if(!ls){
			int mid=l+r>>1;
			ls=new seg(l,mid);
			rs=new seg(mid+1,r);
		}
		ls->tag(lazy),rs->tag(lazy);
		lazy=-inf;
	}
	void upd(int L,int R,ll val){
		if(out(L,R)) return;
		if(in(L,R)) tag(val);
		else{
			pushdown();
			ls->upd(L,R,val),rs->upd(L,R,val);
			mx=max(ls->mx,rs->mx);
		}
	}
	ll query(int L,int R){
		if(out(L,R)) return -inf;
		if(in(L,R)) return mx;
		else{
			pushdown();
			return max(ls->query(L,R),rs->query(L,R));
		}
	}
	void reset(){
		lazy=-inf,mx=-inf;
		if(ls){
			ls->reset();
			rs->reset();
		}
	}
	void print(){
		printf("[%d,%d]: %lld\n",l,r,mx);
		if(ls){
			ls->print();
			rs->print();
		}
	}
};
void upd(seg *root,int len){
	for(int i=1;i+len-1<=n;i++)
		root->upd(i,i+len-1,sum[i+len-1]-sum[i-1]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	for(int i=1;i<=n;i++){
		read(a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	B=sqrt(n);
	read(m);
	for(int i=1;i<=m;i++){
		q[i].id=i;
		read(q[i].l),read(q[i].r);
	}
	sort(q+1,q+1+m);
	seg *root=new seg(1,n);
	seg *root2=new seg(1,n);
	int l=B-1,r=B-1;
	for(int i=1;i<=m;i++){
		if(q[i-1].l/B<q[i].l/B) root->reset(),l=r=q[i].l/B*B+B-1;
		root2->reset();
		if(q[i].l/B==q[i].r/B){
			for(int j=q[i].l;j<=q[i].r;j++)
				upd(root2,j);
		}else{
			while(r<q[i].r) r++,upd(root,r);
			for(int j=1;j<=n;j++) root2->upd(j,j,root->query(j,j));
			for(int j=l;j>=q[i].l;j--) upd(root2,j);
		}
		for(int j=1;j<=n;j++) ans[q[i].id]^=j*root2->query(j,j);
	}
	for(int i=1;i<=m;i++){
		write(ans[i]);
		putchar('\n');
	}
	return 0;
}
