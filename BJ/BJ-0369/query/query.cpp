#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
const unsigned long long U=1<<64;
int n,q;
int a[N];
long long sum[N];
unsigned long long mod(long long x)
{
    if(x>=0)
        return x;
    return (x+U)%U;
}
int main()
{

    cin>>n;
    for(int i=1;i<=n;i++)
    {
        int x;
        cin>>x;
        sum[i]=sum[i-1]+x;
    }
    cin>>q;
    for(int I=0;I<q;I++)
    {
        unsigned long long ans=0;
        int L,R;
        cin>>L>>R;
        for(int len=L;len<=R;len++)
        {
            for(int i=1;i<=n;i++)
            {
                for(int l=i-len+1;l<=i;l++)
                {
                    int r=l+len-1;
                    ans^=mod((sum[r]-sum[l-1])*i);
                }
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
