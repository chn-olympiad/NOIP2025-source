#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef unsigned long long ull;
const int N=5e4+5;
int n,a[N],q,pre[N],f1[20][N];
void prep()
{
    int k=log2(n);
    for(int i=1;i<=k;i++)
        for(int j=1;j+(1<<i)-1<=n;j++)
            f1[i][j]=max(f1[i-1][j],f1[i-1][j+(1<<(i-1))]);
}
int querymax(int l,int r)
{
    int len=r-l+1;
    int k=log2(len);
    return max(f1[k][l],f1[k][r-(1<<k)+1]);
}
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i],pre[i]=pre[i-1]+a[i];
        f1[0][i]=pre[i];
    }
    //prep();
    /*for(int i=1;i<=n;i++)
        for(int j=i;j<=n;j++)
            cout<<querymax(i,j)<<" "<<querymin(i,j)<<endl;*/
    cin>>q;
    while(q--)
    {
        int l,r;
        cin>>l>>r;
        ull ans=0;
        for(int i=1;i<=n;i++)
        {
            int x=i;
            long long maxl=-1e18;
            for(int j=max(1ll,x-r+1);j<=x;j++)
            {
                for(int k=l;k<=r;k++)
                    if(j+k-1<x) continue;
                    else
                        maxl=max(maxl,pre[j+k-1]-pre[j-1]);
            }

           //cout<<maxl<<endl;
            ans^=ull(i*maxl);
        }
        cout<<ans<<endl;
    }
    return 0;
}
