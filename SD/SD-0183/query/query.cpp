#include<bits/stdc++.h>
#define re register
#define int long long
#define ls (p<<1)
#define rs (p<<1|1)
using namespace std;
const int N=1e5+5;
const int inf=1e18;
const int maxn=(1ll<<64);
const int SIZ=1<<20;
char buf[SIZ],*nw,*ed;
inline char gc(){
	if(nw==ed)nw=buf,ed=buf+fread(buf,sizeof(char),SIZ,stdin);
	return *(nw++);
}
inline int rd(){
	int x=0,f=1;
	char ch=gc();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=gc();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=gc();
	}
	return x*f;
}
void wt(int x){
	if(x<0)x=-x,putchar('-');
	if(x>9)wt(x/10);
	putchar('0'+x%10);
}
int mx[N<<2],lazy[N<<2];
void pushup(int p){
	mx[p]=max(mx[ls],mx[rs]);
} 
void pushdown(int p,int pl,int pr){
	if(lazy[p]!=-inf){
		int mid=(pl+pr)>>1;
		mx[ls]=max(lazy[p],mx[ls]);
		mx[rs]=max(lazy[p],mx[rs]);
		lazy[ls]=max(lazy[p],lazy[ls]);
		lazy[rs]=max(lazy[p],lazy[rs]);
		lazy[p]=-inf;
	}
}
void build(int p,int pl,int pr){
	mx[p]=lazy[p]=-inf;
	if(pl==pr)return;
	int mid=(pl+pr)>>1;
	build(ls,pl,mid),build(rs,mid+1,pr);
}
void update(int p,int pl,int pr,int l,int r,int k){
	if(l<=pl&&pr<=r){
		mx[p]=max(mx[p],k);
		lazy[p]=max(lazy[p],k);
		return;
	}
	pushdown(p,pl,pr);
	int mid=(pl+pr)>>1;
	if(l<=mid)update(ls,pl,mid,l,r,k);
	if(mid+1<=r)update(rs,mid+1,pr,l,r,k);
	pushup(p);
}
int query(int p,int pl,int pr,int x){
	if(pl==pr)return mx[p];
	pushdown(p,pl,pr);
	int mid=(pl+pr)>>1;
	if(x<=mid)return query(ls,pl,mid,x);
	else return query(rs,mid+1,pr,x);
}
int n,q,a[N],pre[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=rd();
	for(re int i=1;i<=n;i++)a[i]=rd(),pre[i]=pre[i-1]+a[i];//printf("pre[%d]:%d\n",i,pre[i]);
	q=rd();
	while(q--){
		build(1,1,n);
		int l=rd(),r=rd();
		for(re int i=l;i<=r;i++)
			for(re int j=1;j<=n-i+1;j++)update(1,1,n,j,j+i-1,pre[j+i-1]-pre[j-1]);//printf("i:%d j:%d l:%d r:%d pre[%d]:%lld pre[%d]:%lld\n",i,j,j,j+i-1,j+i-1,pre[j+i-1],j-1,pre[j-1]);
		int ans=0;
		for(re int i=1;i<=n;i++){
			int cnt=query(1,1,n,i);
			ans^=i*cnt;
		}
		wt(ans),puts("");
	}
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
