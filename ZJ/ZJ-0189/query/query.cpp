#include<bits/stdc++.h>
#define ull unsigned long long
#define hor(i,l,r) for(int i=l;i<=r;i++)
#define inf (int)(1e18)
#define int long long
using namespace std;
const int N=50010;
int s[N],pr[N],sf[N],n,q,st1[N][20],f[N],lg[N],st2[N][20],a[N];
unsigned long long ans=0;
int L,R;
int query1(int l,int r){
    int p=lg[r-l+1];
    return max(st1[l][p],st1[r-(1<<p)+1][p]);
}
int query2(int l,int r){
    int p=lg[r-l+1];
    return min(st2[l][p],st2[r-(1<<p)+1][p]);
}
void solve(int l,int r){
    int mid=(l+r)>>1;
    hor(i,l,mid){
        int nl=i+L-1,nr=i+R-1;
        nl=max(nl,mid+1);
        nr=min(nr,r);
        pr[i]=-inf;
        if(nl>nr) continue;
        pr[i]=query1(nl,nr)-s[i-1];
    }
    hor(i,mid+1,r){
        int nl=i-R+1,nr=i-L+1;
        nl=max(nl,l);
        nr=min(nr,mid);
        sf[i]=-inf;
        if(nl>nr) continue;
        sf[i]=s[i]-query2(nl,nr);
    }
    hor(i,l,mid){
        a[i]=max(a[i],pr[i]);
        if(i!=l) a[i]=max(a[i],a[i-1]);
    }
    for(int i=r;i>=mid;i--){
        a[i]=max(a[i],sf[i]);
        if(i!=r) a[i]=max(a[i],a[i+1]);
    }
    solve(l,mid);
    solve(mid+1,r);
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&n);
    lg[1]=1;
    for(int i=2;i<=n;i++) lg[i]=lg[i/2]+1;
    for(int i=1;i<=n;i++) scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++) st1[i][0]=s[i],st2[i][0]=s[i-1];
    for(int j=1;j<=20;j++){
        for(int i=1;i<=(n-(1<<j)+1);i++){
            st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))+1][j-1]);
            st2[i][j]=min(st2[i][j-1],st2[i+(1<<(j-1))+1][j-1]);
        }
    }
    scanf("%lld",&q);
    while(q--){
        scanf("%lld%lld",&L,&R);
        for(int i=1;i<=n;i++) a[i]=0;
        solve(1,n);
        ans=0;
        for(int i=1;i<=n;i++){
            ans=(ans^((ull)(i)*(ull)(a[i])));
        }
        printf("%llu\n",ans);
    }
}