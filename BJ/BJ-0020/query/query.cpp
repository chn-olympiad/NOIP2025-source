#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
int n,a[50010],qzh[50010];
int st[20][50010];
int query(int l,int r)
{
    int len=__lg(r-l+1);
    return max(st[len][l],st[len][r-(1<<len)+1]);
}
int sst[20][50010];
int qquery(int l,int r)
{
    int len=__lg(r-l+1);
    return min(sst[len][l],sst[len][r-(1<<len)+1]);
}
int m,l[2110],r[2110],ll[2110],rr[2110];
int tot=0,lsh[2110];
int ttot=0,gt[2110];
int ans[20010][2110];
int now[50010];
int bg,ed,q[50010];
ull sum[1050];
int stt[12][2110];
int queryy(int l,int r)
{
    int len=__lg(r-l+1);
    return max(stt[len][l],stt[len][r-(1<<len)+1]);
}
signed main()
{
    //cout<<sizeof(ans)/1024.0/1024;return 0;
    //system("diff query.out query.ans");return 0;
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0);
    cin>>n;
    for(int i=1; i<=n; ++i) cin>>a[i],qzh[i]=qzh[i-1]+a[i],st[0][i]=sst[0][i]=qzh[i];
    for(int i=1; i<=17; ++i)
    {
        for(int j=0; j<=n-(1<<i)+1; ++j)
        {
            st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);
            sst[i][j]=min(sst[i-1][j],sst[i-1][j+(1<<i-1)]);
        }
    }
    cin>>m;
    for(int i=1; i<=m; ++i) cin>>l[i]>>r[i],lsh[++tot]=l[i],lsh[++tot]=r[i]+1;
    sort(lsh+1,lsh+tot+1),tot=unique(lsh+1,lsh+tot+1)-lsh-1;
    gt[ttot=1]=1;
    for(int i=1; i<=tot; ++i)
    {
        while(gt[ttot]*2<lsh[i]) ++ttot,gt[ttot]=gt[ttot-1]*2;
        if(gt[ttot]!=lsh[i]) gt[++ttot]=lsh[i];
    }
    tot=ttot,memcpy(lsh,gt,sizeof(gt));
    for(int i=1; i<=m; ++i)
    {
        ll[i]=lower_bound(lsh+1,lsh+tot+1,l[i])-lsh;
        rr[i]=lower_bound(lsh+1,lsh+tot+1,r[i]+1)-lsh-1;
    }
    int B=(n+3-1)/3;
    for(int L=1,R; L<=n; L=R+1)
    {
        R=min(L+B-1,n);
        memset(ans,-0x3f,sizeof(ans));
        for(int j=1; j<=tot-1; ++j)
        {
            bg=1,ed=0;
            for(int i=max(L-lsh[j]+1,1ll); i<=R; ++i)
            {
                int r1=i+lsh[j]-1,r2=min(i+lsh[j+1]-2,n);
                now[i]=(r1<=n?query(r1,r2)-qzh[i-1]:-1e18);
                while(ed>=bg && now[q[ed]]<=now[i]) --ed;
                q[++ed]=i;
                if(i>=L)
                {
                    while(bg<=ed && q[bg]<i-lsh[j]+1) ++bg;
                    ans[i-L][j]=max(ans[i-L][j],now[q[bg]]);
                }
            }
            bg=1,ed=0;
            for(int i=min(R+lsh[j]-1,n); i>=L; --i)
            {
                int r1=i-lsh[j]+1,r2=max(i-lsh[j+1]+2,1ll);
                now[i]=(r1>=1?qzh[i]-qquery(r2-1,r1-1):-1e18);
                while(ed>=bg && now[q[ed]]<=now[i]) --ed;
                q[++ed]=i;
                if(i<=R)
                {
                    while(bg<=ed && q[bg]>i+lsh[j]-1) ++bg;
                    ans[i-L][j]=max(ans[i-L][j],now[q[bg]]);
                }
            }
        }
        for(int j=L; j<=R; ++j)
        {
            for(int k=1; k<=tot; ++k) stt[0][k]=ans[j-L][k];
            for(int k=1; k<=__lg(tot); ++k)
            {
                for(int l=1; l<=tot-(1<<k)+1; ++l)
                {
                    stt[k][l]=max(stt[k-1][l],stt[k-1][l+(1<<k-1)]);
                }
            }
            for(int i=1; i<=m; ++i) sum[i]^=(ull)j*queryy(ll[i],rr[i]);
        }
        /*
        for(int i=1; i<=m; ++i)
        {
            for(int j=L; j<=R; ++j)
            {
                int ax=-1e18;
                for(int k=ll[i]; k<=rr[i]; ++k) ax=max(ax,ans[j-L][k]);
                sum[i]^=(ull)j*(ull)ax;
            }
        }
        */
    }
    for(int i=1; i<=m; ++i) cout<<sum[i]<<'\n';
    return 0;
}
