#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[5050],jiec[5050];
const int mod=998244353;
bool deng(int n)
{
    for (int i=2;i<=n;i++) if(a[i]!=a[i-1]) return 0;
    return 1;
}
int ksm(int a,int b)
{
    int sum=1;
    while(b)
    {
        if(b&1) sum=sum*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return sum;
}
int c(int n,int m)
{
    return jiec[n]*ksm(jiec[m],mod-2)%mod*ksm(jiec[n-m],mod-2)%mod;
}
void solve()
{
    int n,m;
    cin >>n>>m;
    for (int i=1;i<=n;i++) cin >>a[i];
    sort(a+1,a+n+1);
    if(deng(n)||m==2*n-1)
    {
        cout<<ksm(2,n)<<"\n";
        return;
    }
    if(m==2*n-2)
    {
        int p=lower_bound(a+1,a+n+1,a[1]*2)-a-1;
        cout<<ksm(2,n)<<"\n";
        //else cout<<(mod+ksm(2,n)-1)%mod<<"\n";
        return;
    }
    if(m==2)
    {
        int p=upper_bound(a+1,a+n+1,a[n]/2)-a,ans=0;
        for (int i=p;i<n;i++)
        {
            int p1=lower_bound(a+1,a+n+1,a[n]-a[i])-a-1;
            ans+=ksm(2,p1);
            ans%=mod;
        }
        cout<<(ksm(2,n)+mod-ans)%mod<<"\n";
        return;
    }
    if(m&1) cout<<ksm(2,n)<<"\n";
    else
    {
        int ans=0;
        for (int i=1;i<=n;i+=2)
        {
            if(i+(n-i)*2<=m) continue;
            if(i>m) continue;
            ans+=c(n,i)-1;
            ans%=mod;
        }
        cout<<(mod+ksm(2,n)-ans)%mod<<"\n";
    }
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int hhhh,t;
    cin >>hhhh>>t;
    jiec[0]=1;
    for (int i=1;i<=5000;i++) jiec[i]=jiec[i-1]*i;
    //for (int i=1;i<=10;i++)
    //    for (int j=1;j<=i;j++)
    //        cout<<i<<" "<<j<<" "<<c(i,j)<<endl;
    while(t--) solve();
    return 0;
}
