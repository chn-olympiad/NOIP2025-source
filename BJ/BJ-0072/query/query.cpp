#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
const int N=3005;
int n;
int a[N];
struct node{
    int val;
    int tag;
}tree[N*4];
void pushup(int x){
    tree[x].val=max(tree[x*2].val,tree[x*2+1].val);
}
void pushdown(int x){
    if(tree[x].tag!=-1e9){
        tree[x*2].tag=max(tree[x*2].tag,tree[x].tag);
        tree[x*2+1].tag=max(tree[x*2+1].tag,tree[x].tag);
        tree[x*2].val=max(tree[x*2].val,tree[x].tag);
        tree[x*2+1].val=max(tree[x*2+1].val,tree[x].tag);
        tree[x].tag=-1e9;
    }
}
void update(int x,int l,int r,int L,int R,int k){
    if(L<=l&&r<=R){
        tree[x].tag=max(tree[x].tag,k);
        tree[x].val=max(tree[x].val,k);
        return;
    }
    pushdown(x);
    int mid=(l+r)/2;
    if(L<=mid){
        update(x*2,l,mid,L,R,k);
    }
    if(mid<R){
        update(x*2+1,mid+1,r,L,R,k);
    }
    pushup(x);
}
int ans[N][N];
int c[N];
int len;
void query(int x,int l,int r){
    if(l==r){
        ans[len][l]=max(ans[len][l],tree[x].val);
        return;
    }
    pushdown(x);
    int mid=(l+r)/2;
    query(x*2,l,mid);
    query(x*2+1,mid+1,r);
}
int sum[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
        sum[i]=sum[i-1]+a[i];
    }
    for(len=1;len<=n;len++){
        for(int j=1;j<=n*4;j++){
            tree[j].val=tree[j].tag=-1e9;
        }
        for(int j=1;j<=n;j++){
            ans[len][j]=-1e9;
        }
        for(int j=1;j<=n-len+1;j++){
            update(1,1,n,j,j+len-1,sum[j+len-1]-sum[j-1]);
        }
        query(1,1,n);
    }
    int q;
    scanf("%d",&q);
    for(int i=1;i<=q;i++){
        int L,R;
        scanf("%d %d",&L,&R);
        for(int i=1;i<=n;i++){
            c[i]=-1e9;
            for(int j=L;j<=R;j++){
                c[i]=max(c[i],ans[j][i]);
            }
        }
        ull p=0;
        for(ull i=1;i<=n;i++){
            p=p^(1llu*c[i]*1llu*i);
        }
        printf("%llu\n",p);
    }
    return 0;
}
