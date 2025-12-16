#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int _,T;
int n,m;
int C[5050][5050];
int a[5050];
const int mod=998244353;
void init()
{
    C[0][0]=1;
    for (int i=1;i<=5000;i++)
    {
        C[i][0]=1;
        for (int j=1;j<=i;j++)
        {
            C[i][j]=C[i-1][j]+C[i-1][j-1];
        }
    }
}
int ksm(int x,int k)
{
    x%=mod;
    if (k==1)return x;
    if (k==0)return 1;
    if (k%2)return x*ksm(x,k-1)%mod;
    return ksm(x*x,k/2)%mod;
}
void solve()
{
    cin>>n>>m;
    for (int i=1;i<=n;i++)cin>>a[i];
    sort(a+1,a+n+1);
    int pos=n,lb=1,czh=n,lpos=n;
    int ans=0;
    int cnt=0;
    for (int i=n;i>=1;i--)
    {
        if (a[i]!=a[i+1])czh=i;
        if (lpos>i)
        {
            lpos=i;
            while (lpos>=1&&a[lpos-1]==a[lpos])lpos--;
        }
        while (pos!=1&&a[pos-1]*2>a[i])pos--;
        int jy=lpos-pos;
        int tmp=m-(n-czh)-1;
        for (int k=max(tmp-(n-czh),1ll);k<=tmp;k++)
        {
            if (k>jy)break;
            ans+=(C[jy][k]*C[n-czh][tmp-k]%mod)*ksm(2,pos-1)%mod;
            ans%=mod;
        }
    }
    ans=ksm(2,n)-ans;
    ans=(ans+mod)%mod;
    cout<<ans<<endl;
}
signed main()
{
    //I'm so stupid.I can't solve it.AFO without 1=.
    //Maybe I'm just a normal one.
    //Maybe I'll give up your expectation.
    //I'm sorry but I can't change it.
    //Thanks to jy and czh for supporting me.Wish you good luck.
    //I'll never forgive myself.
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    cout.tie(0);
    cin>>_>>T;
    init();
    while (T--)solve();
    return 0;
}