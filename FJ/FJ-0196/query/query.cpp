#include<cstdio>
typedef long long LL;
typedef unsigned long long ULL;
const int N=5e4+10;
const LL inf=1e18;
int n,q;
int a[N];
LL s[N];
int stk[N],top;
LL ans[N];
LL smax[N<<4],add[N<<4];
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9')ch=='-'?f=0:0,ch=getchar();
	while(ch>='0'&&ch<='9')x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return f?x:-x;
}
template<typename T>inline T max(T a,T b){return a>b?a:b;}
inline LL get(int l,int r){return r<=n?s[r]-s[l-1]:0;}
inline void pushup(int p){smax[p]=max(smax[p<<1],smax[p<<1|1]);}
inline void pushdown(int p){
	if(add[p]==-inf)return ;
	smax[p<<1]=max(smax[p<<1],add[p]),smax[p<<1|1]=max(smax[p<<1|1],add[p]),
	add[p<<1]=max(add[p<<1],add[p]),add[p<<1|1]=max(add[p<<1|1],add[p]),add[p]=-inf;
}
inline void change(int p,int l,int r,int L,int R,LL x){
	if(L<=l&&r<=R)return smax[p]=max(smax[p],x),add[p]=max(add[p],x),void();
	pushdown(p);
	int mid=l+r>>1;
	if(L<=mid)change(p<<1,l,mid,L,R,x);
	if(R>mid)change(p<<1|1,mid+1,r,L,R,x);
	pushup(p);
}
inline LL ask(int p,int l,int r,int L,int R){
	if(L<=l&&r<=R)return smax[p];
	pushdown(p);
	int mid=l+r>>1;LL res=-inf;
	if(L<=mid)res=max(res,ask(p<<1,l,mid,L,R));
	if(R>mid)res=max(res,ask(p<<1|1,mid+1,r,L,R));
	return res;
}
inline void solve(int L,int R){
	for(int i=0;i<=n<<2;++i)smax[i]=add[i]=-inf;
	for(int i=L;i<=R;++i)for(int j=i;j<=n;++j)
		change(1,1,n,j-i+1,j,get(j-i+1,j));
	ULL ans=0;
	for(int i=1;i<=n;++i)
		ans^=(ULL)i*ask(1,1,n,i,i);//,printf("%d%c",ask(1,1,n,i,i)," \n"[i==n]);
	printf("%llu\n",ans);
}
int main(){
	freopen("query.in","r",stdin),freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;++i)
		a[i]=read(),s[i]=s[i-1]+a[i];
	q=read();
	for(int i=1,l,r;i<=q;++i){
		l=read(),r=read();
		solve(l,r);
	}
	return 0;
}
/*
5 pts

bye
May be AFO
*/
