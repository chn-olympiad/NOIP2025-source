#include<bits/stdc++.h>
using namespace std;
int n,q,a[50005];
long long sum[50005];
namespace solveB{
    int st[50005][7][35];
    inline void init(){
        for(int i=1;i<=n;i++){
            for(int j=1;j<=32;j++) st[i][0][j]=0xcfcfcfcf;
            for(int j=max(1,i-31);j<=i;j++){
                for(int k=min(n,j+31);k>=i;k--) st[i][0][k-j+1]=max(st[i][0][k-j+1],(int)(sum[k]-sum[j-1]));
            }
            for(int j=1;j<=5;j++){
                for(int k=1,r=32-(1<<j)+1;k<=r;k++) st[i][j][k]=max(st[i][j-1][k],st[i][j-1][k+(1<<(j-1))]);
            }
        }
    }
    inline void calc(int l,int r){
        unsigned long long ans=0;
        for(int i=1;i<=n;i++){
            ans^=(unsigned long long)((long long)i*max(st[i][__lg(r-l+1)][l],st[i][__lg(r-l+1)][r-(1<<__lg(r-l+1))+1]));
        }
        printf("%llu\n",ans);
    }
}
namespace solve{
    long long st1[20][50005],st2[20][50005];
    unsigned long long ans;
    inline void init(){
        for(int i=1;i<=n;i++) st1[0][i]=st2[0][i]=sum[i];
        for(int i=1;i<=18;i++){
            for(int j=0,r=n-(1<<i)+1;j<=r;j++){
                st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<(i-1))]);
                st2[i][j]=min(st2[i-1][j],st2[i-1][j+(1<<(i-1))]);
            }
        }
    }
    inline long long getmax(int l,int r){
        return l>r?0xcfcfcfcfcfcfcfcf:max(st1[__lg(r-l+1)][l],st1[__lg(r-l+1)][r-(1<<__lg(r-l+1))+1]);
    }
    inline long long getmin(int l,int r){
        return l>r?0x3f3f3f3f3f3f3f3f:min(st2[__lg(r-l+1)][l],st2[__lg(r-l+1)][r-(1<<__lg(r-l+1))+1]);
    }
    inline void solve(int L,int R,long long maxn,int l=1,int r=n){
        if(l==r) return ans^=(unsigned long long)(maxn*l),void();
        int mid=(l+r)>>1;
        long long val1=maxn,val2=maxn;
        for(int i=mid;i<r;i++) val1=max(val1,sum[i]-getmin(max(0,i-R),min(l-1,i-L)));
        for(int i=mid;i>=l;i--) val2=max(val2,getmax(max(r,i+L),min(n,i+R))-sum[i]);
        solve(L,R,val1,l,mid),solve(L,R,val2,mid+1,r);
    }
    inline void calc(int l,int r){
        ans=0,solve(l,r,r==n?sum[n]:0xcfcfcfcfcfcfcfcf),printf("%llu\n",ans);
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++) scanf("%d",&a[i]),sum[i]=sum[i-1]+a[i];
    solveB::init(),solve::init();
    cin>>q;
    while(q--){
        int l,r;
        scanf("%d%d",&l,&r);
        if(r<=32) solveB::calc(l,r);
        else solve::calc(l,r);
    }
    return 0;
}