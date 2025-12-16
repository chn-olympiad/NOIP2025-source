#include<bits/stdc++.h>
using namespace std;
#define int long long 
int tr[400400];
int a[100100],s[100100];
int n,q,suf[100100];
int tp;
int as[400400];
int pre2[400400];
int mm;
int pl[2008008];
int ls[400400];
int stt[400400];
bool used[400400];
int tot=1;
int bl[400400],br[400400];
void build2(int p,int l,int r){
    if(l==r)return void();
    int mid=l+r>>1;ls[p]=l;
    stt[p]=tot-l;bl[p]=mid+1,br[p]=mid;
    for (int i=l;i<=r;i++)
    pl[stt[p]+i]=-1e18;
    tot+=r-l+1;
    build2(p<<1,l,mid);build2(p<<1|1,mid+1,r);
}
void build(int p,int l,int r){
    if(l==r)return ;
    int mid=l+r>>1;
    for (int i=l;i<=r;i++)
    pl[stt[p]+i]=-1e18;
    build(p<<1,l,mid);build(p<<1|1,mid+1,r);
}
void push(int l,int r,int val){
    if(l>r)return ;
    if(l==r)return as[l]=max(as[l],val),void();
    int ll=l+(mm)-1,rr=r+(mm)-1;
    int p=ll>>(__lg(ll^rr)+1);
    used[p]=1;
    bl[p]=min(bl[p],l),br[p]=max(br[p],r);
    pl[stt[p]+l]=max(pl[stt[p]+l],val);
    pl[stt[p]+r]=max(pl[stt[p]+r],val);
}
void solve(int p,int l,int r){
    if(l==r)return ;
    int mid=l+r>>1;
    if(used[p]){
        int pre=-1e18;
        for (int i=bl[p];i<=mid;i++)
        pre=max(pl[stt[p]+i],pre),as[i]=max(as[i],pre);
        pre=-1e18;
        for (int i=br[p];i>mid;i--)
        pre=max(pl[stt[p]+i],pre),as[i]=max(as[i],pre);
        for (int i=bl[p];i<=br[p];i++)
        pl[stt[p]+i]=-1e18;
        used[p]=0;bl[p]=mid+1,br[p]=mid;
    }
    solve(p<<1,l,mid);solve(p<<1|1,mid+1,r);
}
int st[20][100100];
int get2(int l,int r){
    int tmp=__lg(r-l+1);
    return max(st[tmp][l],st[tmp][r-(1<<tmp)+1]);
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n;
    if(n<=3e4)mm=1<<15;
    else mm=1<<16;
    // cerr<<mm<<"\n";
    for (int i=1;i<=n;i++)
    cin>>a[i];
    for (int i=1;i<=n;i++)
    a[i]+=a[i-1];
    for (int i=0;i<=n;i++)
    st[0][i]=a[i];
    for (int i=1;i<=__lg(n+1);i++)
    for (int j=0;j+(1<<i)-1<=n;j++)
    st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);
    cin>>q;
    build2(1,1,mm);
    for (int i=n;i>=0;i--){
        while(tp&&a[s[tp]]>a[i])tp--;
        suf[i]=(tp==0?2*n:s[tp]);s[++tp]=i;
    }
    tp=0;
    for (int i=0;i<=n;i++){
        while(tp&&a[s[tp]]>a[i])tp--;
        pre2[i]=(tp==0?-2*n:s[tp]);s[++tp]=i;
    }
    while(q--){
        int ll,rr;
        cin>>ll>>rr;
        for (int i=1;i<=n;i++)as[i]=-1e18;
        tp=0;
        for (int i=0;i<=n;i++){
            int pre=pre2[i];
            int tl=max(pre+rr,i+ll);
            int tmp=min(n,i+rr);
            int tr=min(suf[i]+ll,tmp);
            int pp=-1e18;
            for (int j=tr;j>=tl;j--)
            pp=max(pp,a[j]-a[i]),as[j]=max(as[j],pp);
            if(tl<=tr)push(i+1,tl,pp);
            if(suf[i]+ll<=tmp)push(i+1,suf[i],get2(suf[i]+ll,tmp)-a[i]);
        }
        unsigned int ans=0;
        solve(1,1,mm);
        for (int i=1;i<=n;i++)
        // cout<<get(1,1,n,i)<<" ",
        ans^=(((unsigned int)i)*as[i]);//,cout<<as[i]<<" ";
        cout<<ans<<"\n";
    }
}