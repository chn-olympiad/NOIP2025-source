#include<bits/stdc++.h>
#define ull unsigned long long
// #define ll long long
using namespace std;
int q[50005],ql,qr;
int n,a[50005],sum[50005];
int f[20][50005],g[20][50005];
int asksum(int l,int r){
    return sum[r]-sum[l-1];
}
int askmax(int l,int r){
    int k=__lg(r-l+1);
    return max(f[k][l],f[k][r-(1<<k)+1]);
}
int askmin(int l,int r){
    int k=__lg(r-l+1);
    return min(g[k][l],g[k][r-(1<<k)+1]);
}
int ans[50005],t[50005];
void solve(int l,int r,int L,int R){
    if(l==r){
        if(L==1) ans[l]=max(ans[l],a[l]);
        return ;
    }
    int mid=(l+r)>>1;
    solve(l,mid,L,R);
    solve(mid+1,r,L,R);

    int I=mid+1;
    ql=1,qr=0;
    for(int i=mid;i>=l;i--){
        t[i]=-1e9;
        int ll=i+L-1,rr=i+R-1;
        ll=max(ll,mid+1),rr=min(rr,r);
        if(rr<=mid) break;
        if(ll>rr) continue;
        while(ql<=qr&&sum[q[qr]]<sum[ll]) qr--;
        q[++qr]=ll;
        while(q[ql]>rr) ql++;
        t[i]=sum[q[ql]]-sum[i-1];
        I=i;
        // t[i]=askmax(ll,rr)-sum[i-1];I=i;
    }
    for(int i=I;i<=mid;i++){
        if(i!=I) t[i]=max(t[i-1],t[i]);
        ans[i]=max(ans[i],t[i]);
    }

    I=mid;
    ql=1,qr=0;
    for(int i=mid+1;i<=r;i++){
        t[i]=-1e9;
        int ll=i-R+1,rr=i-L+1;
        ll=max(ll,l),rr=min(rr,mid);
        if(ll>mid) break;
        if(ll>rr) continue;
        t[i]=sum[i]-askmin(ll,rr);I=i;
        // while(ql<=qr&&sum[q[qr]]>=sum[rr-1]) qr--;
        // q[++qr]=rr;
        // if(q[ql]<ll) ql++;
        // t[i]=sum[i]-sum[q[ql]];
    }
    for(int i=I;i>=mid+1;i--){
        if(i!=I) t[i]=max(t[i+1],t[i]);
        ans[i]=max(ans[i],t[i]);
    }
}
signed main(){
    freopen("query8.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
        f[0][i]=sum[i];
        g[0][i]=sum[i-1];
    }
    for(int j=1;j<18;j++){
        for(int i=1;i<=n;i++){
            if(i+(1<<(j-1))>n) continue;
            f[j][i]=max(f[j-1][i],f[j-1][i+(1<<(j-1))]);
            g[j][i]=min(g[j-1][i],g[j-1][i+(1<<(j-1))]);
        }
    }
    int q;cin>>q;
    while(q--){
        int l,r;cin>>l>>r;
        for(int i=1;i<=n;i++) ans[i]=-1e9;
        solve(1,n,l,r);
        ull Ans=0;
        for(int i=1;i<=n;i++){
            Ans^=(ull)ans[i]*(ull)i;
        }
        cout<<Ans<<'\n';
    }
}
/*
4
2 4 -5 1
1
1 4
*/