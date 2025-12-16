#include<bits/stdc++.h>
using namespace std;
const int mx=5e4;
int a[mx+10],xx[mx+10],yy[mx+10];
int q[mx+10],st,ed,getlg[mx+10];
long long s[mx+10],ams[mx+10][33];
long long maxn[3010][16],aps[3010][3010],aqs[3010];
unsigned long long ats[33][33];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int i,j,k,n,m,x,y,t;
    bool fa=true,fb=true;
    long long maxm;
    unsigned long long ans;
    scanf("%d",&n);
    for(i=1;i<=n;++i) scanf("%d",&a[i]);
    for(i=2;i<=n;++i) getlg[i]=getlg[i/2]+1;
    for(i=1;i<=n;++i) s[i]=s[i-1]+a[i];
    scanf("%d",&m);
    for(i=1;i<=m;++i)
    {
        scanf("%d%d",&xx[i],&yy[i]);
        if(xx[i]!=yy[i]) fa=false;
        if(yy[i]>32) fb=false;
    }
    if(n<=3000&&m<=50)
    {
        for(i=1;i<=n;++i)
        {
            memset(maxn,-0x3f,sizeof(maxn));
            for(j=1;j<=n-i+1;++j)
            {
                t=getlg[i];
                maxn[j][t]=max(maxn[j][t],s[j+i-1]-s[j-1]);
                maxn[j+i-(1<<t)][t]=max(maxn[j+i-(1<<t)][t],s[j+i-1]-s[j-1]);
            }
            for(k=15;k>=1;--k)
                for(j=1;j+(1<<k)-1<=n;++j)
                {
                    maxn[j][k-1]=max(maxn[j][k-1],maxn[j][k]);
                    maxn[j+(1<<k-1)][k-1]=max(maxn[j+(1<<k-1)][k-1],maxn[j][k]);
                }
            for(j=1;j<=n;++j) aps[j][i]=maxn[j][0];
        }
        for(i=1;i<=m;++i)
        {
            x=xx[i];y=yy[i];
            for(j=1;j<=n;++j) aqs[j]=-1e18;
            for(k=x;k<=y;++k)
                for(j=1;j<=n;++j) aqs[j]=max(aqs[j],aps[j][k]);
            ans=0;
            for(j=1;j<=n;++j) ans^=(unsigned long long)(j*aqs[j]);
            printf("%llu\n",ans);
        }
    }
    else if(fa)
        for(i=1;i<=m;++i)
        {
            ans=0;
            x=xx[i];st=1;ed=0;
            for(j=1;j<=n;++j)
            {
                if(j+x-1<=n)
                {
                    while(st<=ed&&s[q[ed]+x-1]-s[q[ed]-1]<=s[j+x-1]-s[j-1]) --ed;
                    q[++ed]=j;
                }
                while(st<=ed&&j-q[st]>=x) ++st;
                ans^=(unsigned long long)(j*(s[q[st]+x-1]-s[q[st]-1]));
            }
            printf("%llu\n",ans);
        }
    else if(fb)
    {
        memset(ams,-0x3f,sizeof(ams));
        for(i=1;i<=32;++i)
            for(j=1;j+i-1<=n;++j)
                for(k=j;k<=j+i-1;++k)
                    ams[k][i]=max(ams[k][i],s[j+i-1]-s[j-1]);
        for(i=1;i<=n;++i)
            for(j=1;j<=32;++j)
            {
                maxm=-1e18;
                for(k=j;k<=32;++k)
                {
                    maxm=max(maxm,ams[i][k]);
                    ats[j][k]^=(unsigned long long)(i*maxm);
                }
            }
        for(i=1;i<=m;++i)
        {
            x=xx[i];y=yy[i];
            printf("%llu\n",ats[x][y]);
        }
    }
    return 0;
}