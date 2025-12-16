#include<bits/stdc++.h>
using namespace std;
#define int long long
int _,n,a[50005];
struct node{
    int L,R,tag;
}tree[200004];
void build(int L,int R,int p){
    tree[p].L=L,tree[p].R=R,tree[p].tag=-1e18;
    if(L==R)return;
    int mid=L+R>>1;
    build(L,mid,p<<1);
    build(mid+1,R,p<<1|1);
}
void up_data(int L,int R,int x,int p){
    if(tree[p].L==L&&tree[p].R==R)return tree[p].tag=max(tree[p].tag,x),void();
    int mid=tree[p].L+tree[p].R>>1;
    if(R<=mid)up_data(L,R,x,p<<1);
    else if(mid<L)up_data(L,R,x,p<<1|1);
    else up_data(L,mid,x,p<<1),up_data(mid+1,R,x,p<<1|1);
}
int query(int x,int y,int p){
    y=max(y,tree[p].tag);
    if(tree[p].L==tree[p].R)return y;
    int mid=tree[p].L+tree[p].R>>1;
    if(x<=mid)return query(x,y,p<<1);
    else return query(x,y,p<<1|1);
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&n);
    for(int i=1;i<=n;i++)scanf("%lld",&a[i]),a[i]+=a[i-1];
    scanf("%lld",&_);
    while(_--){
        build(1,n,1);
        int L,R;
        scanf("%lld%lld",&L,&R);
        for(int i=1;i<=n;i++){
            for(int j=L;i+j-1<=n&&j<=R;j++){
                int l=i,r=i+j-1;
                up_data(l,r,a[r]-a[l-1],1);
            }
        }
        __int128 ans=0;
        for(int i=1;i<=n;i++){
            int t=query(i,-1e18,1);
            ans^=(__int128)(t)*i;
        }
        ans+=((__int128)(1)<<64);
        ans%=((__int128)(1)<<64);
        char c[25];
        int cnt=0;
        if(ans==0){
            puts("0");
            continue;
        }
        while(ans){
            c[++cnt]=ans%10+'0';
            ans/=10;
        }
        for(int i=cnt;i>=1;i--)putchar(c[i]);
        puts("");
    }
    return 0;
}
