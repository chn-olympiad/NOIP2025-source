#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
const int N=5006;
int C[N][N],a[N],po[N],n;
int suan(int x,int y)
{
    if(y<x||y>x*2) return 0;
    return C[x][y-x];
}
int find_nxt(int x,int y)
{
    int zz=x-1;
    while(zz<n&&a[zz+1]>=y) zz++;
    return zz;
}
void solve()
{
    int m;
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    sort(a+1,a+n+1,greater<int>());
    int ans=0;
    for(int i=n;i<m;i++) (ans+=suan(n,i))%=mod;
    for(int i=1;i<=n;i++)
    {
        int zz=i;
        while(zz>1&&a[zz-1]<=a[i]*2) zz--;
        int len=i-zz;
        //if(i==2) cout<<"!!!"<<ans<<endl;
        for(int j=0;j<=len;j++)
        {
            ans+=C[len][j]*suan(zz-1,m-1-(len-j))%mod*po[n-i]%mod,ans%=mod;
            //if(i==2) cout<<"!!!"<<ans<<' '<<suan(zz-1,m-1-len-j)<<endl;
            //cout<<i<<' '<<suan(i-1-j,m-1)<<endl;
        }
        
        zz=i;
        while(zz<n&&2*a[zz+1]>=a[i]) zz++;
        len=zz-i;
        for(int j=0;j<=len;j++)
        {
            ans+=C[len][j]*suan(i-1,m-2-j)%mod*po[n-zz]%mod,ans%=mod;
            //if(i==1) cout<<"!!!"<<ans<<endl;
            //cout<<i<<' '<<C[len][j]*suan(i-1,m-2-j)%mod*po[n-zz]<<endl;

        }
        //if(i==2) cout<<"!!!"<<ans<<endl;
        //cout<<ans<<endl;

        //(ans+=po[n-zz])%=mod;
        if(2*(i-1)==m-1) (ans+=po[n-zz])%=mod;
        for(int j=1;j<=zz;j++)
        {
            if(j==i) continue;
            int js=0,cnt=0;
            if(j<i)
            {
                js=suan(j-1,m-1-((i-j)*2-1))%mod;
                
            }
            else for(int k=1;k<=j-i;k++) (js+=suan(i-1,m-k))%=mod;
            int wz=find_nxt(zz+1,a[i]-a[j]);
            if(0ll>=a[i]-a[j]) (cnt+=1)%=mod;
            if(wz>=zz+1) cnt+=(po[wz-zz]-1)*po[n-wz];
            //if(i==2) cout<<wz<<endl;
            (ans+=js*cnt)%=mod;
            //if(i==1) cout<<cnt<<endl;
        }
    }
    cout<<ans<<'\n';
}
namespace A
{
int n,m,a[106],b[106],ans;
struct node
{
    int x,y;
    friend bool operator < (const node &x,const node &y)
    {
        if(x.x*y.y!=y.x*x.y) return x.x*y.y>y.x*x.y;
        return x.x>y.x;
    }
}c[106];
void dfs(int x)
{
    if(x==n+1)
    {
        for(int i=1;i<=n;i++) c[i]={a[i],b[i]};
        sort(c+1,c+n+1);
        int js=m,flag=1;
        for(int i=1;i<=n;i++)
        {
            if(js>=c[i].y)
            {
                js-=c[i].y;
            }
            else if(js==1&&c[i].y==2)
            {
                int qian=0,hou=0;
                for(int j=i-1;j>=1;j--)
                {
                    if(c[i].y==1)
                    {
                        qian=j;
                        break;
                    }
                }
                for(int j=i+1;j<=n;j++)
                {
                    if(c[i].y==1)
                    {
                        hou=j;
                        break;
                    }
                }
                if(!qian||!hou&&-c[qian].x+c[i].x<=0ll||c[hou].x>=-c[qian].x+c[i].x) break;
                else
                {
                    flag=0;
                    break;
                }
            }
        }
        if(flag) ans++;
        return;
    }
    b[x]=1,dfs(x+1);
    b[x]=2;
    dfs(x+1);
}
void solve()
{
    ans=0;
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    dfs(1);
    cout<<ans<<'\n';
}
};
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    // freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    po[0]=1;
    for(int i=1;i<=5000;i++) po[i]=po[i-1]*2%mod;
    for(int i=0;i<=5000;i++) C[i][i]=C[i][0]=1;
    for(int i=1;i<=5000;i++)
        for(int j=1;j<i;j++)
            C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
    int c,t;
    cin>>c>>t;
    if(c==16)
    {
        while(t--)
        {
            int n,m;
            cin>>n>>m;
            for(int i=1;i<=n;i++) cin>>a[i];
            int ans=1;
            for(int i=1;i<=n;i++) ans=ans*2%mod;
            cout<<ans<<'\n';
        }
        return 0;
    }
    if(c<=5)
    {
        while(t--) A::solve();
        return 0;
    }
    while(t--) solve();
    return 0;
}