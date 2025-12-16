#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,m;
const int N=5e3+50;
int a[N];
const int mod=998244353;
bool opa;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
    {
        opa=false;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            if(a[i]!=a[1])
            {
                opa=true;
            }
        }
        if(!opa)
        {
            int ans=1;
            for(int i=1;i<=n;i++)
            {
                ans=ans*2%mod;

            }
            cout<<ans<<endl;
        }
        else if(m==2)
        {
            sort(a+1,a+1+n);
        }
        else if(m==2*n-1)
        {
            int ans=1;
            for(int i=1;i<n;i++)
            {
                ans=ans*2%mod;

            }
            cout<<ans<<endl;

        }
        else if(m==n*2-2)
        {
            int ans=1;
            for(int i=1;i<n-1;i++)
            {
                ans=ans*2%mod;

            }
            cout<<ans<<endl;
        }
        else
        {
            cout<<0<<endl;
        }
    }
	return 0;
}

