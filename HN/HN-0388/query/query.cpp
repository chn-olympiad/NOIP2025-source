#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e4+5;
int a[maxn],n,tree[maxn*4],st[maxn][33][6],pre[maxn],loog[maxn];
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
        memset(st,0xcf,sizeof(st));
        cin>>n;
        loog[0]=0;
        for(int i=1;i<=32;i++)
        {
            loog[i]=loog[i-1]+((1<<loog[i-1])==i);
        }   
        for(int i=1;i<=32;i++)
        {
            loog[i]--;
        }
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            pre[i]=pre[i-1]+a[i];
        }
        for(int i=1;i<=32;i++)
        {
            for(int j=1;j<=n;j++)
            {
                for(int k=j;k-j+1<=i;k++)
                {
                    if(k>=i)
                    {
                        st[j][i][0]=max(st[j][i][0],pre[k]-pre[k-i]);
                        // cout<<k<<" "<<i<<" "<<j<<" "<<pre[k]-pre[k-i]<<" "<<st[j][i][0]<<"\n";
                    }
                }
            }
        }
        for(int i=1;i<=6;i++)
        {
            for(int j=1;j<=n;j++)
            {
                for(int k=1;k<=32;k++)
                {
                    st[j][k][i]=max(st[j][k][i-1],st[j][k+(1<<i-1)][i-1]);
                    // if(j==3&&i==1&&k==1)
                    // {
                    //     cout<<st[j][k][i]<<"\n";
                    // }
                }
            }
        }
        int q;
        cin>>q;
        while(q--)
        {
            int l,r;
            cin>>l>>r;
            // cout<<i<<"\n";
            if(r<=32)
            {
                int len=(r-l+1),g=loog[len];
                unsigned long long ans=0;
                for(int i=1;i<=n;i++)
                {
                    // cout<<114514<<"\n";
                    int p=i*max(st[i][l][g],st[i][r-(1<<g)+1][g]);
                        unsigned long long t=p;
                    // if(i==3)
                    // {
                    //     cout<<len<<" "<<g<<" "<<st[i][l][g]<<" "<<st[i][r-(1<<g)+1][g]<<"\n";
                    // }
                    // cout<<p<<"\n";
                    ans^=t;
                }
                cout<<ans<<"\n";
                continue;
            }
        }
}