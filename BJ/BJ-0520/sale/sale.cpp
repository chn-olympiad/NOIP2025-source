#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
int cid,t,n,m;
const int nr=5010,mod=998244353;
int c[nr][nr],power[nr];
int a[nr];
bool cmp(int x,int y){
    return x>y;
}
int C(int x,int y){
    if(x<0||y<0||x<y)return 0;
    return c[x][y];
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    for(int i=0;i<=5000;i++)
    {
        c[i][0]=1;
        for(int j=1;j<=i;j++)
            c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
    }
    power[0]=1;
    for(int i=1;i<=5000;i++)power[i]=power[i-1]*2%mod;
    cin>>cid>>t;
    while(t--)
    {
        cin>>n>>m;
        // cout<<m<<endl;
        for(int i=1;i<=n;i++)cin>>a[i];
        sort(a+1,a+n+1,cmp);
        // for(int i=1;i<=n;i++)cout<<a[i]<<" ";cout<<endl;
        int ans=0;
        for(int i=1;i<=n;i++)
        {
            int pos=i;
            while(pos<=n&&a[pos]==a[i])pos++;
            pos--;
            int k=n+1;
            // cout<<i<<"::: "<<endl;
            for(int j=pos+1;j<=n&&a[j]*2>a[i];j++)
            {
                while(a[j]+a[k-1]<a[i])k--;
                // cout<<j<<", "<<k<<endl;
                // int aans=ans;
                ans+=power[n-k+1]*C(j-2,m-i-1);
                ans%=mod;
                // cout<<ans-aans<<endl;
            }
        }
        cout<<(power[n]+mod-ans)%mod<<'\n';
    }
    return 0;
}
