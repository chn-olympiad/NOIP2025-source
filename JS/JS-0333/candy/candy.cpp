#include<bits/stdc++.h>
using namespace std;
using i32=int;
using i64=long long;
const int N=100005;
i32 n,a[N][3],b[N],xh;i64 m,sum,ans,dans;
struct st
{
    i32 xb,f;
};
/*
struct px
{
    bool operator()(st x,st y)
    {
        return a[x.xb][x.f]==a[y.xb][y.f]?a[x.xb][x.f^1]>a[y.xb][y.f^1]:a[x.xb][x.f]>a[y.xb][y.f];
    }
};
priority_queue<st,vector<st>,px> l;
*/
bool cmp1(int x,int y)
{
    return a[x][2]==a[y][2]?a[x][0]<a[y][0]:a[x][2]<a[y][2];
}
bool cmp2(int x,int y)
{
    return a[x][0]<a[y][0];
}
void solve()
{
    dans=m/a[xh][2]*2+(a[xh][0]<=m%a[xh][2]);
    for(int i=1;i<=n;i++)
    {
        if(a[b[i]][0]>m)break;
        sum++,m-=a[b[i]][0];
        ans=sum;
        ans+=m/a[xh][2]*2;
        i64 nm=m%a[xh][2];
        if(a[b[i+1]][0]<=a[xh][0]&&i+1<=n&&a[xh][0]<=nm)
            ans++;
        if((a[b[i+1]][0]>a[xh][0]||i+1>n)&&a[xh][1]<=nm)
            ans++;
        dans=max(dans,ans);
    }
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++)
    {
        scanf("%d%d",&a[i][0],&a[i][1]);
        a[i][2]=a[i][0]+a[i][1];
        b[i]=i;
    }
    sort(b+1,b+1+n,cmp1);
    xh=b[1];
    sort(b+1,b+1+n,cmp2);
    solve();
    printf("%lld\n",dans);
    return 0;
}
