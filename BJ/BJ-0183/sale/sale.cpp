#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10,P=998244353;
int c,T,n,m,a[N],v[N],ans,f[N];
struct Node
{
    int i,num,v;
};
bool cmp(Node x,Node y)
{
    return x.num*1.0/x.v==y.num*1.0/y.v?(x.num==y.num?x.i<y.i:x.num>y.num):x.num*1.0/x.v>y.num*1.0/y.v;
}
int qpow(int x,int y)
{
    if(y==0)return 1;
    int z=qpow(x,y/2);
    if(y%2)return z*z%P*x%P;
    else return z*z%P;
}
void check()
{
    Node b[N];
    int cnt=0,mny=m,mx=0;
    for(int i=1;i<=n;i++)
    {
        b[i]=(Node){i,a[i],v[i]};
        //cout<<v[i]<<" ";
    }
    //cout<<"|\n";
    sort(b+1,b+1+n,cmp);
    for(int i=1;i<=n;i++)
    {
        //cout<<b[i].i<<" "<<b[i].num<<" "<<b[i].v<<"\n";
        if(mny>=b[i].v)
        {
            mny-=b[i].v;
            cnt+=b[i].num;
        }
    }
    memset(f,-0x3f,sizeof(f));
    f[0]=0;
    for(int i=1;i<=n;i++)
    {
        for(int j=m;j>=0;j--)
        {
            f[j+b[i].v]=max(f[j+b[i].v],f[j]+b[i].num);
        }
    }
    for(int i=0;i<=m;i++)
    {
        mx=max(mx,f[i]);
    }
    //cout<<cnt<<"  "<<mx<<"\n\n";
    if(cnt==mx)ans=(ans+1)%P;
}
void dfs(int x)
{
    if(x>n)
    {
        check();
        return;
    }
    v[x]=1;
    dfs(x+1);
    v[x]=2;
    dfs(x+1);
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--)
    {
        ans=0;
        memset(a,0,sizeof(a));
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        if(n<=10)
        {
            dfs(1);
            cout<<ans<<"\n";
        }
        else if(m==n*2-1)
        {
            ans=qpow(2,n);
            cout<<ans<<"\n";
        }
    }
    return 0;
}