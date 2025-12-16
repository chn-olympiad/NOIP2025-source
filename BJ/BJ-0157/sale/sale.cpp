#include <fstream>
#include <algorithm>
using namespace std;
ifstream cin("sale.in");
ofstream cout("sale.out");
const int mod=998244353;
bool cmp(int al,int bw)
{
    return al<=bw;
}
struct node
{
    double cc;
    int ae,pk;
}c[15];
bool ck(node al,node bw)
{
    if(al.cc==bw.cc&&al.ae==bw.ae)
        return al.pk<bw.pk;
    if(al.cc==bw.cc)
        return al.ae>bw.ae;
    return al.cc>bw.cc;
}
bool flg=0;
int T,n,m,ans,a[105],w[105];
void check()
{
    int mk=m,mop=0x3f3f3f3f,lst=0x3f3f3f3f,mx=0;
    for(int i=1;i<=n;i++)
    {
        c[i].cc=double(a[i])/w[i];
        c[i].ae=a[i];
        c[i].pk=i;
    }
    sort(c+1,c+n+1,ck);
    for(int i=1;i<=n;i++)
    {
        if(mk>=w[c[i].pk])
        {
            mk-=w[c[i].pk];
            if(c[i].ae<mop&&w[c[i].pk]==1)
            {
                lst=mop;
                mop=c[i].ae;
            }
            else if(c[i].ae<lst&&w[c[i].pk]==1)
                lst=c[i].ae;
            //cout<<"f:"<<mop<<" "<<lst<<endl;
        }
        else
            mx=max(mx,c[i].ae);
    }
    if(mop==0x3f3f3f3f)
        mop=0;
    if(lst==0x3f3f3f3f)
        lst=0;
    if(mx<=mop+lst)
    {
        //cout<<"etr:\n";
        /*for(int i=1;i<=n;i++)
        {
            cout<<w[i]<<" "<<c[i].ae<<endl;
        }*/
        ans++;
    }
}
int qm(int d,int z)
{
    if(z==0)
        return 1;
    int ap=1;
    while(z>0)
    {
        if(z&1)
            ap*=d,ap%=mod;
        z>>1;
        d*=d;
        d%=mod;
    }
    return ap;
}
void dfs(int ps)
{
    if(ps==n+1)
    {
        check();
        return ;
    }
    w[ps]=1;
    dfs(ps+1);
    w[ps]=2;
    dfs(ps+1);
}
int main()
{
    int ooook;
    cin>>ooook>>T;
    while(T--)
    {
        ans=0;
        flg=true;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            if(a[i]!=a[1]&&flg==true)
                flg=false;
        }
        if(flg==true)
        {
            cout<<qm(2,n)<<endl;
            return 0;
        }
        stable_sort(a+1,a+n+1,cmp);
        dfs(1);
        cout<<ans<<endl;
        /*for(int i=1;i<=2*n;i++)
        {
            for(int j=1;j<=m;j++)
            {
                f[i][j]=//to i,use j;
                f[i][j]
            }
        }*/
    }
}
