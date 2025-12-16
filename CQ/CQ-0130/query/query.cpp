#include<bits/stdc++.h>
const int N=5e4+5;
int n,q,a[N];
namespace Task_1{
    const int N=1e3+5;
    struct Segment_Tree{
#define lc (rt<<1)
#define rc (rt<<1|1)
#define mid ((l+r)>>1) 
        int mx[N*4],mark[N*4];
        void clear(){
            memset(mx,0xc0,sizeof mx),memset(mark,0xc0,sizeof mark);
        }
        void push_up(int rt){
            mx[rt]=std::max(mx[lc],mx[rc]);
        }
        void push_down(int rt){
            if(mark[rt]==0x3f3f3f3f) return ;
            mx[lc]=std::max(mx[lc],mark[rt]),mx[rc]=std::max(mx[rc],mark[rt]);
            mark[lc]=std::max(mark[lc],mark[rt]),mark[rc]=std::max(mark[rc],mark[rt]);
            mark[rt]=0x3f3f3f3f;
        }
        void modify(int rt,int l,int r,int L,int R,int val){
            if(L<=l&&r<=R) return mx[rt]=std::max(mx[rt],val),mark[rt]=std::max(mark[rt],val),void();
            push_down(rt);
            if(L<=mid) modify(lc,l,mid,L,R,val);
            if(mid<R) modify(rc,mid+1,r,L,R,val);
            push_up(rt);
        }
        int query(int rt,int l,int r,int pos){
            if(l==r) return mx[rt];
            push_down(rt);
            return pos<=mid?query(lc,l,mid,pos):query(rc,mid+1,r,pos);
        }
#undef lc
#undef rc
#undef mid
    }sgt[N];
    void work(){
        for(int i=1;i<=n;i++) sgt[i].clear();
        for(int i=1;i<=n;i++){
            int sum=0;
            for(int j=i;j<=n;j++){
                sum+=a[j];
                sgt[j-i+1].modify(1,1,n,i,j,sum);
            }
        }
        for(;q--;){
            int l,r; std::cin>>l>>r;
            unsigned long long res=0;
            for(int i=1;i<=n;i++){
                int mx=0xc0c0c0c0;
                for(int j=l;j<=r;j++) mx=std::max(mx,sgt[j].query(1,1,n,i));
                res^=1ull*i*mx;
            }
            std::cout<<res<<"\n";
        }
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    std::ios::sync_with_stdio(false),std::cin.tie(nullptr),std::cout.tie(nullptr);
    std::cin>>n;
    for(int i=1;i<=n;i++) std::cin>>a[i];
    std::cin>>q;
    Task_1::work();
    return 0;
}

