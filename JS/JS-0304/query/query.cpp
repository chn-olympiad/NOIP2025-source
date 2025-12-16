#include<bits/stdc++.h>
using namespace std;
const long long P=9223372036854775808;
long long a[50005],g[50005];
int n,w;
struct tree{
    int l,r;
    long long sum;
    tree *lc;
    tree *rc;
};
tree *root;
void build(tree *t,int l,int r){
    t->l=l;
    t->r=r;
    t->lc=new tree();
    t->rc=new tree();
    //  t->lc=NULL;
    // t->rc=NULL;
    if(l==r){
        t->sum=a[l];
        return;
    }
    int mid=(l+r)>>1;
    build(t->lc,l,mid);
    build(t->rc,mid+1,r);
    t->sum=t->lc->sum+t->rc->sum;
    return;
}
long long solve(tree *t,int l,int r,int x,int y){
    if(l==x&&r==y)
        return t->sum;
    int mid=(l+r)>>1;
    if(y<=mid)
        return solve(t->lc,l,mid,x,y);
    else if(x>mid)
        return solve(t->rc,mid+1,r,x,y);
    else return solve(t->lc,l,mid,x,mid)+solve(t->rc,mid+1,r,mid+1,y);
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
        scanf("%lld",&a[i]);
    root=new tree();
    build(root,1,n);
    scanf("%d",&w);
    for(int i=1;i<=w;i++){
        int L,R;
        scanf("%d%d",&L,&R);
        for(int i=1;i<=n;i++)
            g[i]=-5000000000;
        for(int i=1;i<=n-L+1;i++){
            for(int j=i+L-1;j<=i+R-1;j++){
                if(j>n)break;
                long long sum=solve(root,1,n,i,j);
                for(int k=i;k<=j;k++)
                    g[k]=max(g[k],sum);
            }
        }
        if(g[1]<0)
            g[1]=P+g[1];
        long long ans=g[1];
        for(long long i=2;i<=n;i++){
            g[i]*=i;
            if(g[i]<0)
            g[i]=P+g[i];
            ans=ans^(g[i]%P);
        }
        printf("%lld\n",ans);
       // printf("%lld\n",g[i]);
    }
    return 0;
}
