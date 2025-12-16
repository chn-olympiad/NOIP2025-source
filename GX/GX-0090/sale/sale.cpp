#include<bits/stdc++.h>
#define ll long long
#define N1 5010
using namespace std;
const int MOD=998244353;
int c,t;
int n,m;
int a[N1];
double val[N1];
ll qpow(ll a,ll b)
{
    ll ans=1;
    while(b)
    {
        if(b&1) ans=ans*a%MOD;
        a=a*a%MOD;
        b>>=1;
    }
    return ans;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        bool A=true;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            if(i!=1&&a[i]!=a[i-1]) A=false;
        }
        if(A) cout<<qpow(2,n)<<endl;
        else if(m==2)
        {
            sort(a+1,a+1+n);
            double mid=(double)a[n]/2;
            int l=lower_bound(a+1,a+1+n,mid)-a;
            ll ans=qpow(2,n);
            for(int i=l;i<=n-1;i++)
            {
                int tmp=lower_bound(a+1,a+1+i,a[n]-l)-a;
                tmp--;
                ans=((ans-qpow(2,tmp))%MOD+MOD)%MOD;
            }
            cout<<ans<<endl;
        }
        /*
        else
        {
            ll w=0;
            while(w<qpow(2,n))
            {
                int cnt=0;
                ll tmp=w;
                while(tmp)
                {
                    ++cnt;
                    val[cnt]=(double)a[cnt]/((tmp&1)+1);
                }
                for(int i=n;i>cnt;i--) val[i]=a[i];
                sort(val+1,val+1+n);
            }
        }
        */
    }
    return 0;
}
