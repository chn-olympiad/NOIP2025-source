#include<bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ULL;
const int N=50005;
int read(){
	int w=1,ret=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')w=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ret=ret*10+c-'0';
		c=getchar();
	}
	return w*ret;
}
void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
void writeu(ULL x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
int n,q;
int a[N],s[N];
struct seg{
	int l,r;
	int maxx,lazy;
}tr[N*4];
void build(int u,int l,int r){
	tr[u].l=l,tr[u].r=r;
	tr[u].maxx=-1e18;
	tr[u].lazy=-1e18;
	if(l==r)return;
	int mid=l+r>>1;
	build(u<<1,l,mid);
	build(u<<1|1,mid+1,r);
}
void pushup(int u){
	tr[u].maxx=max(tr[u<<1].maxx,tr[u<<1|1].maxx);
}
void pushdown(int u){
	if(tr[u].lazy!=-1e18){
		tr[u<<1].maxx=max(tr[u<<1].maxx,tr[u].lazy);
		tr[u<<1].lazy=max(tr[u<<1].lazy,tr[u].lazy);
		tr[u<<1|1].maxx=max(tr[u<<1|1].maxx,tr[u].lazy);
		tr[u<<1|1].lazy=max(tr[u<<1|1].lazy,tr[u].lazy);
		tr[u].lazy=-1e18;
	}
}
void update(int u,int l,int r,int x){
	if(tr[u].l>=l&&tr[u].r<=r){
		tr[u].maxx=max(tr[u].maxx,x);
		tr[u].lazy=max(tr[u].lazy,x);
		return;
	}
	pushdown(u);
	int mid=tr[u].l+tr[u].r>>1;
	if(l<=mid)update(u<<1,l,r,x);
	if(r>mid)update(u<<1|1,l,r,x);
	pushup(u);
}
int query(int u,int l,int r){
	if(tr[u].l>=l&&tr[u].r<=r){
		return tr[u].maxx;
	}
	pushdown(u);
	int mid=tr[u].l+tr[u].r>>1;
	int ret=-1e18;
	if(l<=mid)ret=max(ret,query(u<<1,l,r));
	if(r>mid)ret=max(ret,query(u<<1|1,l,r));
	return ret;
}
int ans[N];
ULL P;
ULL calc(){
	ULL ret=0;
	for(ULL i=1;i<=n;i++){
		P=(ULL)(ans[i]);
		ret^=(i*P);
	}
	return ret;
}
int rim[N][35];
void bf_solve(){
	while(q--){
		int l=read(),r=read();
		if(r<=32){
			for(int i=1;i<=n;i++)ans[i]=-2e18;
			for(int len=l;len<=r;len++){
				for(int i=1;i<=n;i++){
					ans[i]=max(ans[i],rim[i][len]);
				}
			}
		}
		else{
			build(1,1,n);
			for(int len=l;len<=r;len++){
				for(int i=1;i+len-1<=n;i++){
					update(1,i,i+len-1,s[i+len-1]-s[i-1]);
				}
			}
			for(int i=1;i<=n;i++){
				ans[i]=query(1,i,i);
			}
		}
		writeu(calc()),puts("");
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		s[i]=s[i-1]+a[i];
	}
	for(int len=1;len<=32;len++){
		build(1,1,n);
		for(int i=1;i+len-1<=n;i++){
			update(1,i,i+len-1,s[i+len-1]-s[i-1]);
		}
		for(int i=1;i<=n;i++)rim[i][len]=query(1,i,i);
	}
	q=read();
	bf_solve();
	return 0;
}
