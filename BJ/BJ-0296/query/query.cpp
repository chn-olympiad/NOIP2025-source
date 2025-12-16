#include<bits/stdc++.h>
using namespace std;
const int N=5e4+4;
long long n,a[N],sum[N],q;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>q;
    while(q--)
    {
        int L,R;
        cin>>L>>R;
        unsigned long long res=0;
        for(int i=1;i<=n;i++)
        {
            long long maxx=-1e10;
            for(int l=i;l>=1;l--)
            {
                if(i-l+1>R)break;
                for(int r=max(i,l+L-1);r<=n&&r-l+1<=R;r++)
                {
                    maxx=max(maxx,sum[r]-sum[l-1]);
                }
            }
            res^=i*maxx;
        }
        cout<<res<<'\n';
    }
}
