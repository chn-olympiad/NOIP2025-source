#include <bits/stdc++.h>
using namespace std;
#define int long long
#define double long double
#define c(x) cerr<<#x<<":"<<x<<"\n"
#define dbg cerr<<"\n--------------\n"
#define endl '\n'
#define fi first
#define sc second
#define ls x<<1
#define rs (x<<1)|1
const int inf=3e18;
__int128 mod=1;
const int N=5e4+5;
int T,n,m,q,k,l,r,st,ed,L,x,y,z,now,len;
int a[N],sum[N],ans[N],mx[N],tree[N*4];
__int128 o,tt;
void write(__int128 x){
    int t[70],cnt=0;
    while(x){
        t[++cnt]=x%10;x/=10;
    }
    for(int i=cnt;i>=1;i--) cout<<t[i];
    cout<<endl;
}

void build(int l,int r,int x){
    tree[x]=-inf;
    if(l==r) return ;
    else {
        int mid=l+r>>1;
        build(l,mid,ls);
        build(mid+1,r,rs);
    }
}
void cg(int l,int r,int a,int b,int x,int k){
    if(a<=l && r<=b) tree[x]=max(tree[x],k);
    else {
        int mid=l+r>>1;
        if(a<=mid) cg(l,mid,a,b,ls,k);
        if(b>mid) cg(mid+1,r,a,b,rs,k);
    }
}
int mg(int l,int r,int a,int x){
    if(l==r) return tree[x];
    else{
        int mid=l+r>>1;
        int res=tree[x];
       // cout<<a<<' '<<l<<' '<<r<<' '<<tree[x]<<endl;
        if(a<=mid) res=max(res,mg(l,mid,a,ls));
        else res=max(res,mg(mid+1,r,a,rs));
        return res;
    }
}
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    //cin>>T;
    //while(T--){

    //}
    for(int i=1;i<=64;i++) mod*=2;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];ans[i]=-inf;
        sum[i]=sum[i-1]+a[i];
    }
    cin>>q;
    for(int i=1;i<=q;i++){
        cin>>l>>r;
        if(l==r){
            build(1,n,1);
            for(int j=l;j<=n;j++) {
                cg(1,n,j-l+1,j,1,sum[j]-sum[j-l]);
            }
            for(int j=1;j<=n;j++) ans[j]=mg(1,n,j,1);
        }
        else {
            for(int i=1;i<=n;i++) ans[i]=-inf;
            for(int j=l;j<=n;j++){
                for(int z=0;z<=n;z++) mx[z]=-inf;
                for(int z=max(1ll,j-r+1);z<=j-l+1;z++){
                    mx[z]=sum[j]-sum[z-1];
                }
                for(int z=max(1ll,j-r+1);z<=j;z++){
                    mx[z]=max(mx[z-1],mx[z]);
                    ans[z]=max(ans[z],mx[z]);
                }
            }
        }
        o=0;
        for(int i=1;i<=n;i++){
            tt=ans[i];tt*=i;
            o=o^(tt%mod);
        }
        o=(o%mod+mod)%mod;
        write(o);
    }
    cerr<<1.0*clock()/CLOCKS_PER_SEC<<endl;
    return 0;
}
