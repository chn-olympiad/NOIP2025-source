#include <iostream>
#define lc p<<1
#define rc p<<1|1
using namespace std;
typedef unsigned long long ull;
const int N=100010;
int n,q,L,R;
ull a[N],k;
struct node{
    int l,r;
    __int128 sum,tag;
}t[N<<2];
void pushup(int p){
    t[p].sum=t[lc].sum+t[rc].sum;
}
void pushdown(int p){
    if(t[p].tag){
        t[lc].tag+=t[p].tag;
        t[rc].tag+=t[p].tag;
        t[lc].sum+=t[p].tag*(t[lc].r-t[lc].l+1);
        t[rc].sum+=t[p].tag*(t[rc].r-t[rc].l+1);
        t[p].tag=0;
    }
}
void build(int p,int l,int r){
    if(l>r)return ;
    t[p]={l,r,a[l],0};
    if(l==r)return ;
    int mid=(l+r)>>1;
    build(lc,l,mid);
    build(rc,mid+1,r);
    pushup(p);
}
void add(int p,int l,int r,__int128 k){
    if(l<=t[p].l&&t[p].r<=r){
        t[p].tag+=k;
        t[p].sum+=k*(t[p].r-t[p].l+1);
        return ;
    }
    int mid=(t[p].l+t[p].r)>>1;
    pushdown(p);
    if(l<=mid)add(lc,l,r,k);
    if(mid<r)add(rc,l,r,k);
    pushup(p);
    return ;
}
__int128 query(int p,int l,int r){
    if(l<=t[p].l&&t[p].r<=r){
        return t[p].sum;
    }
    int mid=(t[p].l+t[p].r)>>1;
    __int128 ans=0;
    pushdown(p);
    if(l<=mid)ans+=query(lc,l,r);
    if(mid<r)ans+=query(rc,l,r);
    return ans;
}


int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
    for(int i=1;i<=n;i++)scanf("%llu",a+i);
    build(1,1,n);
    scanf("%d",&q);
    while(q--){
		scanf("%d%d",&L,&R);
		__int128 ans=0;
		for(int i=1;i<=n;i++){
			__int128 mx=0;
			int ll,rr;
			for(int len=L;len<=R;len++){
				for(int l=(i-len+1<1?1:i-len+1);l<=i;l++){
					int r=l+len-1;
					if(r>n)break;
					__int128 t=query(1,l,r);
					if(t>mx){
						mx=t;
						ll=l;
						rr=r;
					}
				}
			}
			printf("%llu %d %d\n",(ull)mx,ll,rr);
			ans=(ans ^ ((i*mx)%((__int128)(1)<<64)))%((__int128)(1)<<64);
		}
		ull t=ans;
		printf("%llu\n",t);
    }
    return 0;
}
