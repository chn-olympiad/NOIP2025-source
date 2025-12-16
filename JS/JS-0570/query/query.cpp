#include <bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=5e4+5;
int a[N],n,Q[N],le,ri;
int b[N],ans[N],st[20][N],kk,lg[N];
int qmin(int l,int r){
    kk=lg[r-l+1];
    return min(st[kk][l],st[kk][r-(1<<kk)+1]);
}
int tot=0,Mi[N],val[N],pt[N],tot2;
array<int,3> seg[N],seg2[N];
int cc,now,mid,Id=-1,Res=-1e10;
void solve(int l,int r,int L,int R){
    if(l>r||L>R||seg2[L][0]>r||seg2[R][1]<l)return ;
    mid=l+r>>1;
    Id=-1,Res=-1e10;
    for(cc=L;cc<=R;cc++)if(seg2[cc][0]<=mid&&seg2[cc][1]>=mid){
        now=seg2[cc][2]-qmin(seg2[cc][0]-1,mid-1);
        if(now>Res)Res=now,Id=cc;
    }
    else if(seg2[cc][0]>mid){
        if(Id==-1)Id=cc;
        break;
    }
    if(Id==-1)Id=R;
    ans[mid]=max(ans[mid],Res);
    solve(l,mid-1,L,Id),solve(mid+1,r,Id,R); 
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)b[i]=b[i-1]+a[i];
    for(int i=0;i<=n;i++)st[0][i]=b[i];
    for(int i=2;i<=n+1;i++)lg[i]=lg[i>>1]+1;
    for(int j=1;j<20;j++){
        for(int i=0;i+(1<<j)-1<=n;i++){
            st[j][i]=min(st[j-1][i],st[j-1][i+(1<<(j-1))]);
        }
    }
    int qr;
    cin>>qr;
    for(int i=1;i<=qr;i++){
        int L,R;
        cin>>L>>R;
        le=1,ri=0,tot=tot2=0;
        for(int j=1;j<=n;j++){
            ans[j]=-1e10,Mi[j]=1e10;
            while(le<=ri&&Q[le]<j-R)le++;
            if(j>=L){
                while(le<=ri&&b[Q[ri]]>=b[j-L])ri--;
                Q[++ri]=j-L;
                seg[++tot]={Q[le]+1,j,b[j]-b[Q[le]]};
                if(max(1ll,j-R+1)<=Q[le])seg2[++tot2]={max(1ll,j-R+1),Q[le],b[j]};
            }
        }
        le=1,ri=0;
        for(int p=1,j=1;j<=n;j++){
            while(le<=ri&&seg[Q[le]][1]<j)le++;
            while(p<=tot&&seg[p][0]<=j){
                while(le<=ri&&seg[Q[ri]][2]<=seg[p][2])ri--;
                Q[++ri]=p,p++;
            }
            if(le<=ri)ans[j]=max(ans[j],seg[Q[le]][2]);
        }
        // for(int j=1;j<=tot2;j++)for(int k=seg2[j][0];k<=seg2[j][1];k++)ans[k]=max(ans[k],seg2[j][2]-qmin(seg2[j][0]-1,k-1));
        solve(1,n,1,tot2);
        ull res=0;
        for(int j=1;j<=n;j++)res^=1ull*j*ans[j];
        cout<<res<<'\n';
    }
    return 0;
}