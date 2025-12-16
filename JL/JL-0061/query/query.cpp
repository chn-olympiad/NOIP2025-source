#include<bits/stdc++.h>
using namespace std;
int main()
{
   // freopen("query.in","r",stdin);
    //freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    long long  n,a[50050],q;
    cin>>n;
    for(long long i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    cin>>q;
    while(q--)
    {
        long long l,r,ans=0,maxv=INT_MIN;
        cin>>l>>r;
        maxv=0;
        for(long long i=1;i<=n-l+1;i++)
        {
            ans=0;
            for(long long j=i;j<=i+l-1;j++)
            {
                ans+=a[j];
            }
            if(ans>maxv)
                maxv=ans;
        }
        cout<<maxv<<endl;
    }
    return 0;
}
