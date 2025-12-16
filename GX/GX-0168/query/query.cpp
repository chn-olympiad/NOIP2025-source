#include <bits/stdc++.h>
using namespace std;
int a[50005],n,q,l,r,pre[50005],k[50005];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>n;
    for(int i=1;i<=n;++i)
    {
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
    }
    cin>>q;
    while(q--)
    {
        cin>>l>>r;
        for(int i=1;i<=n;++i)
        {
            k[i]=-1e9;
            for(int len=l;len<=r;++len)
            {
                for(int x=max(1,i-len+1);x<=i;++x)
                {
                    int y=x+len-1;
                    k[i]=max(k[i],pre[y]-pre[x-1]);
                }
            }
            //cout<<k[i]<<" ";
        }
        long long ans=0;
        for(int i=1;i<=n;++i)
        {
            ans=ans^(i*k[i]);
        }
        cout<<ans<<"\n";
        //cout<<"\n";
    }

    return 0;
}
