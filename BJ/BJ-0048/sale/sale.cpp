#include<bits/stdc++.h>
using namespace std;

const int mod=998244353;

int c;
int n,m;
int T;
int a[5005];
int vis[15];
int ans;

int cmp(int x,int y)
{
    return x>y;
}

struct node
{

};

//void dfs(int p)
//{
//    if(p==n)
//    {
//        int b[15];
  //      int sum=0;
    //    for(int i=1;i<=n;i++)
      //  {
        //    int _=m;
          //  if(m>=vis[i])
            //{
//                sum+=a[i];
  //              m-=vis[i];
    //        }
      //      m=_;
        //    for(int i=1;i<=n;i++)
        //}
    //}
//}

//void solve1()
//{
 //   dfs(1);
//}

void solve2()
{
    int k=0;
    for(int i=2;i<=n;i++)
    {
        if(a[i]*2>a[1])k++;
    }
    int base=2;int pre=1;
    if(k>1)
    {
        ans-=k+1;
        while(k>0)
        {
            if(k&1==1)
            pre*=base,pre%=mod;
            base*=base;base%=mod;
            k>>=1;
        }
        ans+=pre;
    }
    else ans+=2;
    base=2;
    n-=1;pre=1;
    while(n>0)
    {
        if(n&1)pre*=base,pre%=mod;
        base*=base;
        base%=mod;
        n>>=1;
    }
    ans+=pre;
    cout<<ans<<endl;
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--)
    {
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        sort(a+1,a+n+1,cmp);
        solve2();
    }
    return 0;
}
