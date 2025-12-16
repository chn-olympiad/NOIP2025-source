#include<iostream>
#include<cstdio>
#define int long long
using namespace std;
bool Test_MLE_start;
constexpr int N=5*1e4+10,inf=0x3f3f3f3f3f3f3f3f;
int _=1,n,q,a[N],sum[N];
struct tree{
	int l,r,maxn,lzy;
	void tag(int d){
		maxn=max(maxn,d);
		lzy=max(lzy,d);
	}
}t[N<<4];
inline int reads(){
	int c=getchar(),x=0,f=1;
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=(x<<3)+(x<<1)+(c^'0');c=getchar();}
	return x*f;
} 
inline void files(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
}
inline void clr(){
//	Don't Forget!
	
}
void pushup(int p){
	int x=p<<1,y=p<<1|1;
	t[p].maxn=max(t[x].maxn,t[y].maxn);
}
void builds(int p,int l,int r){
	t[p].l=l,t[p].r=r,t[p].lzy=-inf;
	if(l==r){
		t[p].maxn=-inf;
		return;
	}int mid=(l+r)>>1,x=p<<1,y=p<<1|1;
	builds(x,l,mid),builds(y,mid+1,r);
	pushup(p);
}
void pushdown(int p){
	if(t[p].lzy!=-inf){
		int x=p<<1,y=p<<1|1;
		t[x].tag(t[p].lzy),t[y].tag(t[p].lzy);
		t[p].lzy=-inf;
	}
}
void changes(int p,int l,int r,int d){
	if(l<=t[p].l&&t[p].r<=r){
		t[p].tag(d);
		return;
	}int mid=(t[p].l+t[p].r)>>1,x=p<<1,y=p<<1|1;
	pushdown(p);
	if(l<=mid) changes(x,l,r,d);
	if(r>mid) changes(y,l,r,d);
	pushup(p);
}
int asks(int p,int l,int r){
	if(l<=t[p].l&&t[p].r<=r) return t[p].maxn;
	int mid=(t[p].l+t[p].r)>>1,x=p<<1,y=p<<1|1;
	pushdown(p);int maxn=-inf;
	if(l<=mid) maxn=max(maxn,asks(x,l,r));
	if(r>mid) maxn=max(maxn,asks(y,l,r));
	return maxn;
}
bool Test_MLE_end;
signed main(){
//	printf("%lf Mb\n",(&Test_MLE_end-&Test_MLE_start-1)/1024.0/1024.0);
	files();
//	_=reads();
	while(_--){
		clr();n=reads();
		for(int i=1;i<=n;i++) a[i]=reads(),sum[i]=sum[i-1]+a[i];
		q=reads();
		while(q--){
			builds(1,1,n);
			int L,R;L=reads(),R=reads();
			for(int len=L;len<=R;len++){
				for(int i=1;i+len-1<=n;i++){
					int j=i+len-1;
					changes(1,i,j,sum[j]-sum[i-1]);
				}
			}unsigned long long res=0;
			for(int i=1;i<=n;i++){
				unsigned long long p=asks(1,i,i)*i;
				res=res^p;
			}cout<<res<<"\n";
		}
	}return 0;
}

