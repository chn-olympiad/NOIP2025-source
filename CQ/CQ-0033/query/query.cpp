#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define m_p make_pair
#define fi first
#define se second
#define pii pair<int,int>
#define p_b push_back
#define mid ((l+r)>>1)
#define ls k<<1
#define rs k<<1|1
#define lowbit(x) (x&(-x))
#define popcount __builtin_popcont
#define gcd __gcd
using namespace std;

int rd(){
	int x=0,f=1;char ch=getchar();
	for(;ch<'0'||ch>'9';ch=getchar()) if(ch=='-') f*=-1;
	for(;ch>='0'&&ch<='9';ch=getchar())x=x*10+(ch-'0');
	return x*f;
}
const int N=5e4+5,INF=0x3f3f3f3f3f3f3f3f;
int sum[N],n,q;
ull ans;
struct seg{
    int tr[N<<2];
    void build(int k,int l,int r){
        tr[k]=-INF;
        if(l==r) return;
        build(ls,l,mid),build(rs,mid+1,r);
    }
    void change(int k,int l,int r,int x,int y,int w){
        // if(k==1) cerr<<x<<' '<<y<<' '<<w<<endl;
        if(x<=l&&r<=y) return tr[k]=max(tr[k],w),void(0);
        if(x<=mid)change(ls,l,mid,x,y,w);
        if(y>mid)change(rs,mid+1,r,x,y,w);
    }
    void calc(int k,int l,int r,int w){
        if(l==r){
            w=max(w,tr[k]);
            ull tmp=w*l;
            return ans^=tmp,void(0);
        }
        calc(ls,l,mid,max(w,tr[k])),calc(rs,mid+1,r,max(w,tr[k]));
    }
}T;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=rd();
    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+rd();
    q=rd();
    while(q--){
        int L=rd(),R=rd();
        T.build(1,1,n);
        for(int r=L;r<=n;r++){
            for(int l=r-L;l>=max(0ll,r-R);l--){
                T.change(1,1,n,l+1,r,sum[r]-sum[l]);
                // cerr<<l+1<<' '<<r<<' '<<sum[r]-sum[l]<<endl;
            }
        }
        ans=0;T.calc(1,1,n,-INF);
        // cerr<<endl;
        printf("%llu\n",ans);
    }
	return 0;
}
//g++ sale.cpp -o sale -std=c++14 -O2 -Wall -fsanitize=address,undefined