#include<bits/stdc++.h>
#define int long long
#define Robin 0
using namespace std;
const int N=5005,mod=998244353;
int n,m;
int a[N];

int qpow(int a,int b)
{
    int res=1;
    while(b)
    {
        if(b & 1) res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}

bool cmp(int a,int b)
{
    return a>b;
}

void solve()
{
    cin>>n>>m;
    int f=1;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        if(i!=1 && a[i]!=a[i-1]) f=0;
    }
    if(f) return cout<<qpow(2,n)<<'\n',void();
    if(m==2)
    {
        sort(a+1,a+1+n,cmp);
        int ans=qpow(2,n);
        int k=0;
        for(int i=2;i<=n;i++)
        {
            if(a[i]>a[1]/2) k++;
        }
        ans-=k;
        k++;
        int r=n,l=2;
        while(l<=r)
        {
            while(l<=r && a[l]+a[r]>=a[1]) l++;
            ans=(ans-(k-l+1)+mod)%mod;
            r--;
        }
        cout<<ans<<'\n';
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int T,c;
    cin>>c>>T;
    while(T--) solve();
    return Robin;
}