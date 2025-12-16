#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
int n,a[N],sum[N],q;
__int128 ans[N];
int tr[4010],lz[4010];
void fix(int L,int R,int M,int l,int r,int rt){
    if(L<=l&&r<=R){
        lz[rt]=max(lz[rt],M);
        return;
    }
    int mid=l+r>>1;
    if(L<=mid)fix(L,R,M,l,mid,rt<<1);
    if(R>mid)fix(L,R,M,mid+1,r,rt<<1|1);
    return;
}
void ps(int l,int r,int rt){
    tr[rt]=max(tr[rt],lz[rt]);
    lz[rt]=0;
    if(l==r){
        ans[l]=tr[rt];
        return;
    }
    int mid=l+r>>1;
    ps(l,mid,rt<<1);
    ps(mid+1,r,rt<<1|1);
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        for(int i=l;i<=r;i++){
            for(int j=1;j<=n;j++){
                int k=i+j-1;
                if(k>n)break;
                fix(j,k,sum[k]-sum[j-1],1,n,1);
            }
        }
        ps(1,n,1);
        __int128 p=0;
        for(int i=1;i<=n;i++)p^=ans[i]*i;
        unsigned long long pp=p;
        cout<<pp<<endl;
        if(q!=1)for(int i=1;i<N;i++)tr[i]=lz[i]=ans[i]=0;
    }
}