#include <bits/stdc++.h>
using namespace std;
//#define int long long
#define chmin(a,b) (a=min(a,b))
#define chmax(a,b) (a=max(a,b))
#define pii pair<int,int>
#define fir first
#define sec second
#define pb push_back
using ull = unsigned long long;
using ll = long long;
const int inf=0x3f3f3f3f;
const int mod=998244353;
int tid,n,m,a[5010],C[5010][5010],ans,pw[5010];
void init(int n)
{
    for(int i=0;i<=n;i++)
    {
        C[i][0]=1;
        for(int j=1;j<=i;j++)C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
    }
    pw[0]=1;
    for(int i=1;i<=n;i++)pw[i]=(pw[i-1]<<1)%mod;
}
void solve()
{
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i];
    sort(a+1,a+n+1);
    ans=0;
//    for(int i=1;i<=n;i++)cout<<a[i]<<" ";
//    cout<<endl;
    for(int i=1;i<n;i++)
    {
        int r=i+1;
        while(r<=n&&2*a[i]>a[r])r++;
//        cout<<"i="<<i<<",r="<<r<<endl;
        for(int j=i+1,k=0;j<r;j++)if(a[j]>a[i])
        {
            while(k<i-1&&a[k+1]+a[i]<a[j])k++;
//            cout<<"j="<<j<<",k="<<k<<endl;
            int c1=0/*r-j*/;
            int rm=/*m-c1-1-(n-r+1)*/m-2-(n-j);
//            cout<<"rm="<<rm<<endl;
            if(rm<0)continue;
            int cpos=n-j+j-i-1;
            if(cpos<rm)continue;
//            cout<<"!!!"<<cpos<<" "<<rm<<" "<<C[cpos][rm]<<endl;
            (ans+=1ll*C[cpos][rm]*(pw[k])%mod)%=mod;
        }
    }
    ans=(pw[n]-ans+mod)%mod;
    cout<<ans<<'\n';
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    init(5000);
    int t;
    cin>>tid>>t;
    while(t--)solve();
    return 0;
}
