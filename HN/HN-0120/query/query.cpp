#include<bits/stdc++.h>
using namespace std;
#define i64 long long 
// #define int long long
#define u64 unsigned long long
#define SPACE putchar(' ')
#define endl putchar('\n')
template<typename T>void read(T &x){
    x=0;
    int f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=~f+1;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=getchar();
    }
    x=x*f;
}
template<typename T> void write(T x){
    static int buf[40],top;
    top=0;
    if(x<0){
        putchar('-');
        x=~x+1;
    }
    while(x){
        buf[++top]=x%10;
        x/=10;
    }
    if(!top) buf[++top]=0;
    while(top)putchar(buf[top--]^48);

}

template<typename T,typename ...Args> void read(T &x,Args &...args){
    read(x);
    read(args...);
}
template<typename T,typename ...Args> void write(T x,Args ...args){
    write(x);
    SPACE;
    write(args...);
}
#define N 30010
#define lson(x) (x<<1)
#define rson(x) (x<<1|1)
int n,m,a[N];
i64 pre[N];
u64 ans;
// struct Seg_tree{
//     i64 sum,tag;
// }tree[N<<1];
// void push_down(int k){
//     if(tree[k].tag>tree[lson(k)].sum){
//         tree[lson(k)].sum=tree[k].tag;
//         tree[lson(k)].tag=tree[k].tag;
//     }

//     if(tree[k].tag>tree[rson(k)].sum){
//         tree[rson(k)].sum=tree[k].tag;
//         tree[rson(k)].tag=tree[k].tag;
//     }
// }
// void push_up(int k){
//     tree[k].sum=max(tree[lson(k)].sum+tree[rson(k)].sum);
// }
// void update(int k,int l,int r,int ql,int qr,i64 add){
//     if(ql<=l&&r<=qr){
//         if(tree[k].sum<add){
//             tree[k].sum=add;
//             tree[k].tag=add;
//         }
//         return ;
//     }
//     push_down(k);
//     int mid=(l+r)>>1;
//     if(ql<=mid) update(lson(k),l,mid,ql,qr,add);
//     if(qr>mid) update(rson(k),mid+1,r,ql,qr,add);
//     push_up(k);
// }
// i64 query(int k,int l,int r,int pos){
//     if(l==r)return tree[k].sum;
//     push_down(k);
//     int mid=(l+r)>>1;
//     if(mid<=pos) return query(lson(k),l,mid,pos);
//     else return query(rson(k),mid+1,r,pos);
// }
i64 nnn[N];
signed main(){
    int i,j;
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    read(n);
    for(i=1;i<=n;++i){
        read(a[i]);
        pre[i]=pre[i-1]+a[i];
    }
    read(m);
    while(m--){
        int l,r;
        read(l,r);
        for(i=1;i<=n;++i) nnn[i]=-1e16;
        for(int len=l;len<=r;++len){
            for(i=1;i+len-1<=n;++i){
                i64 sum=pre[i+len-1]-pre[i-1];
                // update(1,1,n,i,i+len-1,sum);
                for(j=i;j<=len+i-1;++j) nnn[j]=max(nnn[j],sum);
            }
        }
        u64 summ=0;
        for(i=1;i<=n;++i){
            summ^=1ll*i*nnn[i];
        }
        write(summ);endl;
        // update(1,1,n,1,n,0);
    }
    return 0;
}