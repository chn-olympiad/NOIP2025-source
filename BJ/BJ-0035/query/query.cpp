#include<bits/stdc++.h>
#define maxn 3005
using namespace std;
long long tree[maxn*4][maxn];
int a[maxn];
long long sum[maxn],ans[maxn][maxn];
void build(int id,int l,int r,int k){
    if(l==r){
        tree[id][k]=ans[l][k];
        return;
    }
    int mid=(l+r)/2;
    build(id*2,l,mid,k);
    build(id*2+1,mid+1,r,k);
    tree[id][k]=max(tree[id*2][k],tree[id*2+1][k]);
    return;
}
int query(int id,int l,int r,int x,int y,int k){
    if(x==y)
        return tree[id][k];
    int mid=(x+y)/2,ansn=-2147483647;
    if(l<=mid)
        ansn=max(ansn,query(id*2,l,r,x,mid,k));
    if(r>mid)
        ansn=max(ansn,query(id*2+1,l,r,mid+1,y,k));
    return ansn;
}

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n,q;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
        for(int j=1;j<=n;j++)
            ans[i][j]=-2147483647;
    }
    cin>>q;
    int lj,rj;
    unsigned long long ansl;
    for(int i=1;i<=n;i++){
        for(int l=1;l<=n;l++){
            int k=((i-l+1)<=0)?1:i-l+1,r=(i+l-1)>n?(n-l+1):i;

            for(;k<=r;k++){
                ans[l][i]=max(ans[l][i],sum[k+l-1]-sum[k-1]);
            }
        }
    }
    for(int i=1;i<=n;i++)
        build(1,1,n,i);
    while(q--){
        cin>>lj>>rj;

        ansl=query(1,lj,rj,1,n,1);
        for(int i=2;i<=n;i++){
            ansl=ansl^(i*query(1,lj,rj,1,n,i));
        }
        cout<<ansl<<endl;
    }
    return 0;
}
