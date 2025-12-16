#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=5e4+5,inf=0x3f3f3f3f3f3f3f3f,M=5e3+5;
int n,q,a[N],tr[N<<2],s[N],res[M][M],p[N];
void ad(int cur,int val){tr[cur]=max(tr[cur],val);return;}
void upd(int cur,int l,int r,int x,int y,int val){
    if(l>y||r<x)return;
    if(x<=l&&r<=y)return ad(cur,val),void();
    int mid=l+r>>1;
    upd(cur<<1,l,mid,x,y,val),upd(cur<<1|1,mid+1,r,x,y,val);
    return;
}
int fd(int cur,int l,int r,int x){
    if(l==r)return cur;
    int mid=l+r>>1;
    if(x<=mid)return fd(cur<<1,l,mid,x);
    else return fd(cur<<1|1,mid+1,r,x);
}
void clr(int cur,int l,int r){
    tr[cur]=-inf;
    if(l==r)return;
    int mid=l+r>>1;
    clr(cur<<1,l,mid),clr(cur<<1|1,mid+1,r);
    return;
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++)p[i]=fd(1,1,n,i);
    if(n<=3000){
        for(int len=1;len<=n;len++){
            clr(1,1,n);
            for(int i=1;i+len-1<=n;i++){
                int j=i+len-1;
                int x=s[j]-s[i-1];
                upd(1,1,n,i,j,x);
            }
            for(int i=1;i<=n;i++){
                int dat=tr[1],now=p[i];
                while(now!=1)dat=max(dat,tr[now]),now>>=1;
                res[i][len]=dat;
            }
        }
        cin>>q;
        while(q--){
            int l,r;
            cin>>l>>r;
            ull ans=0;
            for(int i=1;i<=n;i++){
                int dat=-inf;
                for(int j=l;j<=r;j++)dat=max(dat,res[i][j]);
                ull tmp=i*dat;
                ans^=tmp;
            }
            cout<<ans<<"\n";
        }
        return 0;
    }
    return 0;
}
