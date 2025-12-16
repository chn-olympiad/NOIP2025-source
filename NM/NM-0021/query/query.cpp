#include<bits/stdc++.h>
using namespace std;

int n,q,l,r;
long long a[50001],ans[50001];
unsigned long long res;

int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
    cin>>n;
    a[0]=0;
    for(int i=0; i<n; i++)
    {
        cin>>a[i];
        a[i]+=a[i-1];

    }
    cin>>q;
    for(int i=0; i<q; i++)
    {
        cin>>l>>r;
        for(int j=1; j<=n; j++)ans[j]=INT64_MIN;
        for(int j=l; j<=r; j++)
            for(int k=1; k+j-1<=n; k++)
                for(int x=k; x<k+j; x++)
                    ans[x]=max(ans[x],a[k+j-1]-a[k-1]);
        res=0;
        for(int j=1; j<=n; j++)
        {
            long long r=ans[j]*(long long)j;
            res=res^(r>=0?(unsigned long long)r:UINT64_MAX-((unsigned long long)abs(r))-1ULL);
        }
        cout<<res<<'\n';
    }
}
