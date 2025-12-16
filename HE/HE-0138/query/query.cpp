#include<bits/stdc++.h>
using namespace std;
const int N=1e5+50;
int n,m,q;
long long a[N],jh[N];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cout.tie(0),cin.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    cin>>q;
    for(int i=1;i<=n;i++)
    {
        jh[i]=INT_MIN;
    }
    while(q--)
    {
        int L,R;
        cin>>L>>R;
        for(int len=L;len<=R;len++)
        {
            for(int l=1;l<=n;l++)
            {
                int r=l+len-1;
                if(r<=n)
                {
                    long long sum=0;
                    for(int i=l;i<=r;i++)
                    {
                        sum+=a[i];
                    }
                    for(int i=l;i<=r;i++)
                    {
                        jh[i]=max(sum,jh[i]);
                    }

                }
            }
        }
        unsigned long long ans=0;
        for(int i=1;i<=n;i++)
        {
            //cout<<(unsigned long long)jh[i]<<' ';
            ans^=(unsigned long long)((unsigned long long)i*(unsigned long long)jh[i]);
            jh[i]=INT_MIN;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
/*
疑似优先购买平均值小的？？
*/
