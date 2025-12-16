#include<bits/stdc++.h>
#define ull unsigned long long
// #define ll long long
using namespace std;
int n,a[50005],sum[50005];
int ans[50005],t[50005];
int f[16][50005],lg[50005],g[16][50005];
int askmax(int l,int r){
    int k=lg[r-l+1];
    return max(f[k][l],f[k][r-(1<<k)+1]);
}
int askmin(int l,int r){
    int k=lg[r-l+1];
    return min(g[k][l],g[k][r-(1<<k)+1]);
}
int suf[50005],pre[50005],noon;
void solve(int l,int r,int L,int R){
    if(l==r){
        if(L==1) ans[l]=max(ans[l],a[l]);
        return ;
    }

    int mid=(l+r)>>1;
    solve(l,mid,L,R);
    solve(mid+1,r,L,R);

    bool op=R>=r-l+1&&noon;
    if(op){
        suf[r]=sum[r];
        for(int i=r-1;i>=mid+1;i--) suf[i]=max(suf[i+1],sum[i]);
        pre[l]=sum[l-1];
        for(int i=l+1;i<=mid;i++) pre[i]=min(pre[i-1],sum[i-1]);
    }
    
    int lm=max(l,mid-R);
    t[lm-1]=-1e9;
    if(op){
        for(int i=lm;i<=mid;i++){
            t[i]=t[i-1];
            int ll=i+L-1,rr=i+R-1;
            ll=max(ll,mid+1),rr=min(rr,r);
            if(ll<=rr){
                t[i]=max(t[i],suf[ll]-sum[i-1]);
            }
            ans[i]=max(ans[i],t[i]);
        }
    }
    else{
        for(int i=lm;i<=mid;i++){
            t[i]=t[i-1];
            int ll=i+L-1,rr=i+R-1;
            ll=max(ll,mid+1),rr=min(rr,r);
            if(ll<=rr){
                int k=lg[rr-ll+1];
                t[i]=max(t[i],max(f[k][ll],f[k][rr-(1<<k)+1])-sum[i-1]);
            }
            ans[i]=max(ans[i],t[i]);
        }
    }
    

    int rm=min(r,mid+1+R);
    t[rm+1]=-1e9;
    if(op){
        for(int i=rm;i>=mid+1;i--){
            t[i]=t[i+1];
            int ll=i-R+1,rr=i-L+1;
            ll=max(ll,l),rr=min(rr,mid);
            if(ll<=rr){
                t[i]=max(t[i],sum[i]-pre[rr]);
            }
            ans[i]=max(ans[i],t[i]);
        }
    }
    else{
        for(int i=rm;i>=mid+1;i--){
            t[i]=t[i+1];
            int ll=i-R+1,rr=i-L+1;
            ll=max(ll,l),rr=min(rr,mid);
            if(ll<=rr){
                int k=lg[rr-ll+1];
                t[i]=max(t[i],sum[i]-min(g[k][ll],g[k][rr-(1<<k)+1]));
            }
            ans[i]=max(ans[i],t[i]);
        }
    }
    

    // int I=mid+1;
    // for(int i=mid;i>=l;i--){
    //     t[i]=-1e9;
    //     int ll=i+L-1,rr=i+R-1;
    //     ll=max(ll,mid+1),rr=min(rr,r);
    //     if(rr<=mid) break;
    //     if(ll>rr) continue;
    //     t[i]=askmax(ll,rr)-sum[i-1];I=i;
    // }
    // for(int i=I;i<=mid;i++){
    //     if(i!=I) t[i]=max(t[i-1],t[i]);
    //     ans[i]=max(ans[i],t[i]);
    // }

    // I=mid;
    // for(int i=mid+1;i<=r;i++){
    //     t[i]=-1e9;
    //     int ll=i-R+1,rr=i-L+1;
    //     ll=max(ll,l),rr=min(rr,mid);
    //     if(ll>mid) break;
    //     if(ll>rr) continue;
    //     t[i]=sum[i]-askmin(ll,rr);I=i;
    // }
    // for(int i=I;i>=mid+1;i--){
    //     if(i!=I) t[i]=max(t[i+1],t[i]);
    //     ans[i]=max(ans[i],t[i]);
    // }
}
int L[1025],R[1025];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        lg[i]=__lg(i);
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
        f[0][i]=sum[i];
        g[0][i]=sum[i-1];
    }
    for(int j=1;j<16;j++){
        for(int i=1;i<=n;i++){
            if(i+(1<<(j-1))>n) continue;
            f[j][i]=max(f[j-1][i],f[j-1][i+(1<<(j-1))]);
            g[j][i]=min(g[j-1][i],g[j-1][i+(1<<(j-1))]);
        }
    }
    int q;cin>>q;
    for(int i=1;i<=q;i++) cin>>L[i]>>R[i];
    bool A=1,B=1,C=1,E=1;
    for(int i=1;i<=q;i++){
        if(L[i]!=R[i]) A=0;
        if(R[i]>32) B=0;
        if(L[i]<n/4) E=0;
        if(L[i]>16) C=0;
    }
    noon=0;
    if(!A&&!B&&!C&&!E) noon=1;
    for(int tt=1;tt<=q;tt++){
        int l,r;l=L[tt],r=R[tt];
        for(int i=1;i<=n;i++) ans[i]=-1e9;
        solve(1,n,l,r);
        ull Ans=0;
        for(int i=1;i<=n;i++){
            Ans^=(ull)ans[i]*i;
        }
        cout<<Ans<<'\n';
    }
}
/*
唉，想写点小作文，但是不知道写什么，明明高三了却不会写作文，这还怎么学语文（。

至少打完这场 NOIP，我就再也不会接触 OI 赛制的比赛了，怎么说也算一件好事。

和上次 CSP 不一样，这次没有 AK，毕竟下午还有 whk 要上，保留一点实力吧（其实是菜）。

至少把看起来 ez 的题做了。

不挂的话，100+100+56+100 应该也是省一，CCF 不要卡我常求你了。

怎么比我高二打的分还高，我高二在干什么，想追忆一下我的 OI 生涯，我的 NOI，算了真的是依托，没什么好追忆的。

还是不知道写什么。。。

md我的英语默写还没背，下午第一节是英语，怎么办/ll。

著名：刘丰。
*/