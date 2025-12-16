#include<bits/stdc++.h>
using namespace std;
const int maxn=5e3+10;
typedef long long ll;
const ll mod=998244353;
int a[maxn],w[maxn];
ll dp[maxn<<2];
struct node
{
    int y,v,id;
    bool operator <(const node uu)
    {
        if(v==uu.v)
            return y<uu.y;
        return v>uu.v;
    }
}b[maxn];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        if(c>=0&&c<=5)
        {
            int ans=0;
            for(int z=0;z<=(1<<n)-1;z++)
            {  
                int kk=z;
                for(int i=1;i<=n;i++)
                {
                    if(kk&1)
                        w[i]=2;
                    else
                        w[i]=1;
                    kk>>=1;
                }
                // for(int i=1;i<=n;i++)
                //     cout<<w[i]<<"x";
                // cout<<endl;
                for(int i=1;i<=n;i++)
                {
                    if(w[i]==2)
                        b[i].v=a[i];
                    else
                        b[i].v=2*a[i];
                    b[i].id=i;
                    b[i].y=a[i];
                }
                sort(b+1,b+n+1);
                int k=0;ll mf=0;
                for(int i=1;i<=n;i++)
                {
                    // cout<<b[i].id<<" "<<w[b[i].id]<<endl;
                    if(k+w[b[i].id]<=m)
                        k+=w[b[i].id],mf+=b[i].y;
                } 
                fill(dp,dp+2*n+1,0);
                for(int i=1;i<=n;i++)
                {
                    for(int j=m;j>=0;j--)
                        if(j>=w[i])
                            dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
                }
                ll anp=0;
                for(int i=0;i<=m;i++)
                    anp=max(anp,dp[i]);
                // cout<<z<<" "<<anp<<" "<<mf<<endl;
                if(anp==mf) 
                    ans++;
            }
            cout<<ans%mod<<endl;
        }
        else if((c>=7&&c<=9)||c==14||c==15)
        {
            
        }
        else if(c==16||c==18)
        {   
            ll ans=1;
            for(int i=1;i<=n;i++)
                ans=(ans*2)%mod;
            cout<<ans<<endl;
        }
        else if(c==17)
        {
            ll ans=1;
            for(int i=1;i<=n;i++)
                ans=(ans*2)%mod;
            sort(a+1,a+n+1);
            if(2*a[n]<=a[n-1])
                cout<<ans<<endl;
            else
                cout<<(ans-1+mod)%mod<<endl;
        }
        else
        {

        }
    }
}
