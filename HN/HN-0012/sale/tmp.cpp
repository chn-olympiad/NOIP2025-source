#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10;
int a[N];
int Pow[N];
const int mod=998244353;
void add(int &x,int y){x=x+y>=mod?x+y-mod:x+y;}
int jc[N],inv[N];
int C(int x,int y)
{
    if(x<0||y<0||x<y) return 0;
    return 1ll*jc[x]*inv[y]%mod*inv[x-y]%mod;
}
int sum[N];
void run()
{
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    jc[0]=jc[1]=inv[0]=inv[1]=1;
    for(int i=2;i<=n;i++) jc[i]=1ll*jc[i-1]*i%mod;
    for(int i=2;i<=n;i++) inv[i]=mod-1ll*mod/i*inv[mod%i]%mod;
    for(int i=2;i<=n;i++) inv[i]=1ll*inv[i-1]*inv[i]%mod;
    sort(a+1,a+1+n,greater<int>());
    Pow[0]=1;
    for(int i=1;i<=n;i++) Pow[i]=(Pow[i-1]<<1)>=mod?(Pow[i-1]<<1)-mod:(Pow[i-1]<<1);
    long long ans=Pow[n];a[n+1]=0,sum[n+1]=1;
    for(int i=n;i;i--) sum[i]=sum[i+1],add(sum[i],Pow[n-i]);
    for(int i=1;i<=n;i++)
    {
        int q=n+1;
        for(int p=i+1;p<=n;p++)
        {
            if(a[p]*2<=a[i]) break;
            q=max(q,p+1);
            while(q>p&&a[i]>a[p]+a[q]) q--;
            q++;
            if(a[i]>a[p]+a[q])
                ans-=1ll*C(p-2,m-i-1)*sum[q]%mod;
        }
    }
    cout<<(ans%mod+mod)%mod<<'\n';
}
int main()
{
    freopen("sale2.in","r",stdin);
    freopen("1.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--) run();
    return 0;
}