#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
ll a[101000],w[101010];
struct node
{
    double b;
    int x;
    friend bool operator <(node a,node b)
    {
        if(a.b!=b.b)return a.b>b.b;
        return a.x>b.x;
    }
}b[101010];
int dp[11][11][2];
ll qp(ll a,int y)
{
    if(y==0)return 1ll;
    ll t=qp(a,y/2);
    t=t*t%mod;
    if(y&1)t=t*a%mod;
    return t;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int C,T;
    int n,m,i,j,k,l,res,pp;
    ll sum=0,ans=0;
    //cout<<qp(2,1000)<<endl;
    scanf("%d%d",&C,&T);
    while(T--)
    {
        sum=0,res=0,ans=0;
        scanf("%d%d",&n,&m);
        for(i=1;i<=n;i++)scanf("%lld",&a[i]);
        //cout<<(1<<20)<<endl;
        if(C<=6)
        {
            for(k=0;k<(1<<n);k++)
            {
                pp=m;
                sum=0;
                memset(dp,0,sizeof(dp));
                for(l=0;l<n;l++)
                {
                    w[l+1]=((k&(1<<l))>0)+1;
                    if(k&(1<<l))b[l+1].b=a[l+1]*1.0/2;
                    else b[l+1].b=a[l+1]/1.0;
                    b[l+1].x=w[l+1];
                }
                for(i=1;i<=n;i++)
                {
                    for(j=0;j<=m;j++)
                    {
                        dp[i][j][0]=max(dp[i-1][j][0],dp[i-1][j][1]);
                        if(j>=w[i])dp[i][j][1]=max(dp[i-1][j-w[i]][0],dp[i-1][j-w[i]][1])+a[i];
                    }
                }
                sort(b+1,b+1+n);
                for(i=1;i<=n;i++)
                {
                    if(b[i].x<=pp)
                    {
                        pp-=b[i].x;
                        sum+=b[i].b*b[i].x;
                    }
                }
                //cout<<w[1]<<' '<<w[2]<<' '<<w[3]<<' '<<sum<<' '<<dp[n][m][0]<<' '<<dp[n][m][1]<<endl;
                if(sum==max(dp[n][m][0],dp[n][m][1]))ans++;
                //else
            }
            printf("%lld\n",ans);
        }
        else if(m==2*n-1)
        {
            printf("%lld\n",qp(2,n));
        }
        else if(m==2*n-2)
        {
            sort(a+1,a+1+n);
            if(a[1]*2>a[2])printf("%lld\n",qp(2,n)-1);
            else printf("%lld\n",qp(2,n));
        }
        /*else if(m==2)
        {
            //cout<<(1ll<<n)<<' ';
            sort(a+1,a+1+n,greater<int>());
            i=1;
            while(a[i]==a[1]&&i<=n)i++;
            i--;
            j=i+1;
            while(2*a[j]>a[i]&&j<=n)j++;
            j--;
            sum+=((1ll<<(j-i))-1)%mod*(1ll<<(n-j))%mod;
            sum%=mod;
            cout<<a[i]<<' ';
            if(j!=n)cout<<a[j]<<' '<<a[j+1]<<endl;
            else cout<<a[j]<<' '<<1<<endl;
            cout<<i<<' '<<j<<endl;
            printf("%lld\n",(((1ll<<n)%mod-sum)%mod+mod)%mod);
        }*/
    }
    return 0;
}
