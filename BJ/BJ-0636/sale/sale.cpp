#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005;
const int Mod=998244353;
int a[N];
int C[N][N];
int f[N];
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    f[0]=1;
    for(int i=1;i<N;i++) f[i]=f[i-1]*2%Mod;
    for(int i=0;i<N;i++) C[i][0]=1;
    for(int i=1;i<N;i++) C[i][1]=i;
    for(int i=0;i<N;i++)
    {
        for(int j=2;j<=i;j++) C[i][j]=(C[i-1][j]+C[i-1][j-1])%Mod;
    }
    while(t--)
    {
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        sort(a+1,a+n+1,greater<int>());
        int ans=1;
        for(int i=1;i<=n;i++)
        {
            int p1=0,p2=0;
            for(int j=1;j<i;j++)
            {
                //if(a[i]>=a[j]/2.0) cout<<i<<" "<<m-j+1<<endl;
                p1+=(a[i]/2.0<a[j]);
                p2+=(a[i]/2.0>=a[j]);
            }
            int cnt=0;
            for(int j=1;j<=n;j++)
            {
                if(a[j]<=a[i]/2.0) cnt++;
            }
            if(m-p1<0||m-p1>=N) continue;
            if(C[p1+p2][m-p1]) ans=(ans+C[p1+p2][m-p1])%Mod;
        }
        ans--;
        cout<<(f[n]-ans+Mod)%Mod<<endl;
    }
    return 0;
}
//AFOed lg uid:755689! Recalling forever!
