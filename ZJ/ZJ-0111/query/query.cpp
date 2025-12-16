#include<bits/stdc++.h>
#define maxn 50005
#define int __int128
#define ull __int128
using namespace std;
namespace Super_Ultra_CZS_Office_ProMax{
	inline int read(){
		int x=0,f=1;
		char ch=getchar();
		while(ch<'0'||ch>'9'){
			if(ch=='-')f=-1;
			ch=getchar();
		}
		while(ch>='0'&&ch<='9')x=x*10+ch-'0',ch=getchar();
		return x*f;
	}
	inline void write(unsigned long long x){
		if(x>=10)write(x/10);
		putchar(x%10+'0');return;
	}
}
using namespace Super_Ultra_CZS_Office_ProMax;
int n,a[maxn],q;
ull pre[maxn],mi[maxn];
int l[2000],r[2000];
unsigned long long ans[maxn];
bool spA=1,spB=1;
const ull inf=1e18;
struct SEGTREE{
	ull tree[maxn*4],tag[maxn*4];
	inline void build(int id,int l,int r){
		tree[id]=tag[id]=-inf;
		if(l==r)return;
		int mid=(l+r)>>1;
		build(id<<1,l,mid);
		build(id<<1|1,mid+1,r);
		return;
	}
	inline void pushdown(int id){
		if(tag[id]==-inf)return;
		tree[id<<1]=max(tree[id<<1],tag[id]);
		tree[id<<1|1]=max(tree[id<<1|1],tag[id]);
		tag[id<<1]=max(tag[id<<1],tag[id]);
		tag[id<<1|1]=max(tag[id<<1|1],tag[id]);
		tag[id]=-inf;return;
	}
	inline void update(int id,int l,int r,int tol,int tor,ull val){
		if(l>tor||r<tol)return;
		if(tol<=l&&r<=tor){tree[id]=max(tree[id],val);tag[id]=max(tag[id],val);return;}
		int mid=(l+r)>>1;pushdown(id);
		update(id<<1,l,mid,tol,tor,val);
		update(id<<1|1,mid+1,r,tol,tor,val);
		tree[id]=max(tree[id<<1],tree[id<<1|1]);
		return;
	}
	inline ull query(int id,int l,int r,int p){
		if(l==r)return tree[id];
		int mid=(l+r)>>1;pushdown(id);
		if(p<=mid)return max(tag[id],query(id<<1,l,mid,p));
		else return max(tag[id],query(id<<1|1,mid+1,r,p));
	}
}T;
inline void sol1(){
	for(int i=1;i<=q;++i){
		T.build(1,1,n);
		for(int L=1;L<=n;++L){
			ull sum=0;
			for(int R=L;R<=n;++R){
				if(R-L+1>r[i])break;
				sum+=a[R];
				if(l[i]<=R-L+1&&R-L+1<=r[i])
					T.update(1,1,n,L,R,sum);
			}
		}
		for(int j=1;j<=n;++j){
			ans[i]^=((unsigned long long)T.query(1,1,n,j)*1ull*j);
		}
		write(ans[i]);putchar('\n');
	}
	return;
}
bool vis[maxn];
vector<int>que[maxn];
inline void sol2(){
	vector<int>S;
	for(int i=1;i<=q;++i){
		if(!vis[r[i]])S.push_back(r[i]);
		vis[r[i]]=1;
	}
	for(auto len:S){
		T.build(1,1,n);
		for(int i=1;i+len-1<=n;++i){
			int sum=pre[i+len-1]-pre[i-1];
			T.update(1,1,n,i,i+len-1,sum);
		}
		for(int i=1;i<=n;++i)ans[len]^=((unsigned long long)T.query(1,1,n,i)*1ull*i);
	}
	for(int i=1;i<=q;++i){
		write(ans[r[i]]);
		putchar('\n');
	}
	return;
}
int val[33][maxn];
int LG[33],b[33];
struct ST{
	int st[33][7];
	inline void build(){
		for(int i=1;i<=32;++i)st[i][0]=b[i];
		for(int bz=1;bz<=LG[32];++bz)
			for(int i=1;i+(1ll<<bz)-1<=32;++i)
				st[i][bz]=max(st[i][bz-1],st[i+(1ll<<(bz-1))][bz-1]);
		return;
	}
	inline int query(int l,int r){
		int lg=LG[r-l+1];
		return max(st[l][lg],st[r-(1ll<<(lg))+1][lg]);
	}
}wow[maxn];
inline void sol3(){
	for(int len=1;len<=32;++len){
		T.build(1,1,n);
		for(int i=1;i+len-1<=n;++i){
			int sum=pre[i+len-1]-pre[i-1];
			T.update(1,1,n,i,i+len-1,sum);
		}
		for(int i=1;i<=n;++i)val[len][i]=T.query(1,1,n,i);
	}
	for(int i=1;i<=n;++i){
		for(int j=1;j<=32;++j)b[j]=val[j][i];
		wow[i].build();
	}
	for(int i=1;i<=q;++i){
		for(int j=1;j<=n;++j){
			ans[i]^=((unsigned long long)wow[j].query(l[i],r[i])*1ull*j);
		}
	}
	for(int i=1;i<=q;++i){
		write(ans[i]);
		putchar('\n');
	}
	return;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();for(int i=1;i<=n;++i)a[i]=read();
	for(int i=1;i<=n;++i)pre[i]=pre[i-1]+a[i];
	for(int i=2;i<=32;++i)LG[i]=LG[i>>1]+1;
	q=read();
	for(int i=1;i<=q;++i)l[i]=read(),r[i]=read();
	for(int i=1;i<=q;++i){
		if(l[i]!=r[i])spA=0;
		if(r[i]>32)spB=0;
	}
	if(n<=3000&&q<=50){sol1();return 0;}
	if(spA){sol2();return 0;}
	if(spB){sol3();return 0;}sol1();
	return 0;
}
