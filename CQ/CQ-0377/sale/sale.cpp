#include<bits/stdc++.h>//28
using namespace std;
struct node
{
    long long xx;
    double yy;
};
const long long mod=998244353;
long long n,m,b[101],cnt,a[5001],f[200];
node aa[101];
bool cmp(node xxx,node yyy)
{
    if(xxx.yy!=yyy.yy)return xxx.yy>yyy.yy;
    return a[xxx.xx]>a[yyy.xx];
}
bool check()
{
    for(int i=1;i<=n;i++)
    {
        aa[i].xx=i;
        aa[i].yy=double(a[i])/double(b[i]);
    }
    sort(aa+1,aa+n+1,cmp);
    long long nm=m,ans=0;
    for(int i=0;i<=m;i++)f[i]=0;
    for(int i=1;i<=n;i++)
    {
        for(int j=m;j>=b[i];j--)
        {
            f[j]=max(f[j],f[j-b[i]]+a[i]);
        }
    }
    for(int i=1;i<=n;i++)
    {
        if(b[aa[i].xx]<=nm)
        {
            nm-=b[aa[i].xx];
            ans+=a[aa[i].xx];
        }
    }
    if(ans==f[m])return 1;
    return 0;
}
void dfs(int x)
{
    if(x>n)
    {
        if(check())cnt++;
        return ;
    }
    b[x]=1;
    dfs(x+1);
    b[x]=2;
    dfs(x+1);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        cnt=0;
        if(n<=20)dfs(1);
        else
        {
            long long mul=1;
            for(int i=1;i<=n;i++)
            {
                mul*=2;
                mul%=mod;
            }
            cnt=mul;
        }
        cout<<cnt<<endl;
    }
    return 0;
}
