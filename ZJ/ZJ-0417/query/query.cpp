#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull; 
const ll mod = 998244353;
const int N = 5e4+5;
ll read(){
	ll x=0,f=1;char s=getchar();
	while(!isdigit(s)){
		if (s == '-') f=-1;
		s=getchar();
	}while(isdigit(s)){
		x=1ll*x*10+s-'0';
		s=getchar();
	}return 1ll*x*f;
}
int n,a[N];
struct qs{
	int l,r;
}p[1039];
struct node {
	ll lm,rm,mx,s;
	int l,r;
}t[N<<2];
void pushup(int k) {
	t[k].s = t[k<<1].s + t[k<<1|1].s ;
	t[k].lm = max(t[k<<1].lm,t[k<<1].s + t[k<<1|1].lm);
	t[k].rm = max(t[k<<1|1].rm,t[k<<1|1].s+t[k<<1].rm);
	t[k].mx = max(max(t[k<<1].mx,t[k<<1|1].mx),max(t[k<<1].rm+t[k<<1|1].lm,t[k].s));
	t[k].mx = max(t[k].mx,max(t[k].lm,t[k].rm));
}
void build(int l,int r,int k) {
	t[k].l=l,t[k].r=r;
	if (l == r) {
		t[k].lm = t[k].rm = t[k].s = a[l];
		return ;
	}
	int mid = (l+r) >> 1;
	build(l,mid,k<<1);
	build(mid+1,r,k<<1|1);
	pushup(k);
}
node merge(node x,node y) {
	node res;
	res.s = x.s + y.s; 
	res.lm = max(x.lm,x.s+y.lm);
	res.rm = max(y.rm,x.rm+y.rm);
	res.mx = max(max(x.s+y.s,x.rm+y.rm),max(x.mx,y.mx));
}
node query(int l,int r,int k) {
	int L=t[k].l,R=t[k].r;
	if (L>=l && R<=r) return t[k];
	if (l>t[k<<1].r) return query(l,r,k<<1|1);
	if (t[k<<1|1].l>r) return query(l,r,k<<1);
	return merge(query(l,r,k<<1),query(l,r,k<<1|1));
} 
//struct nd{
//	int l,r;
//	ll s,tag;
//}t1[N<<2];;
//void pushupp(int k) {
//	t1[k].s = max(t1[k<<1].s,t1[k<<1|1].s);
//}
//void pushdown(int k) {
//	ll tag = t[k].tag;
//	if (!tag) return ;
//	t[k].tag = 0;
//	t[k<<1].s = max(tag,t[k<<1].s);
//	t[k<<1|1].s = max(t[k<<1|1].s,tag);
//	t[k<<1].tag = max(tag,t[k<<1].tag);
//	t[k<<1|1].tag = max(tag,y[k<<1|1].tag);
//} 
//void buildd(int l,int r,int k){
//	t1[k].l=l,t1[k].r=r;
//	if (l == r) return ;
//	int mid = (l+r) >> 1;
//	build(l,mid,k<<1);
//	build(mid+1,r,k<<1|1);
//}
//void upd(int l,int r,ll x,int k ) {
//	int L=t[k].l,R= t[k].r;
//	if (L>=l && R<=r) {
//		t[k].s = max(t[k].s,x);
//		t[k].tag = max(t[k].tag,x);
//		return ;
//	}pushdown(k);
//	if (t[k<<1].r>=l) upd(l,r,x,k<<1);
//	if (t[k<<1|1].l<=r) upd(l,r,x,k<<1|1);
//	pushup(k); 
//}
//ll qry()
ll ans[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) a[i]=read();
//	build(1,n,1);
//	cout<<query(1,n,1).mx<<endl;
	int q=read();
	
	for(int i=1;i<=q;i++) {
		p[i].l=read(),p[i].r=read();
		
		for(int len=p[i].l;len<=p[i].r;len++){
			for(int s=1;s+len-1<=n;s++) {
				ll now = 0;
				for(int k=s;k<=s+len-1;k++) now+=a[k];
				for(int k=s;k<=s+len-1;k++) ans[k]=max(ans[k],now);
			}
		}
		
		ull res = 0,tmp = 1;
		for(ull j=1;j<=n;j++) {
			res ^= 1ull*j*ans[j];
//			printf("%lld ",ans[j]);
			ans[j]=0;
		}
		//puts(" ");
		cout<<res<<endl;
	}
	
	
	return 0;
}/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/
