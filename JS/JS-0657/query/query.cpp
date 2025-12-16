#include<bits/stdc++.h>
using namespace std;

int n,q;
long long a[50009];
long long sum[50009];
int lgg[50009];
long long f[50009][20];

long long maxx(int l,int r)
{
    if(l>r)return -0x3f3f3f3f3f3f3f3f;
    int len=lgg[r-l+1];
    return max(f[l][len],f[r-(1<<len)+1][len]);
}

int main()
{
    ios::sync_with_stdio(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=2;i<=n;i++)lgg[i]=lgg[i>>1]+1;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
        f[i][0]=sum[i];
    }
    for(int j=1;j<=19;j++)
    {
        for(int i=1;i+(1<<j)-1<=n;i++)
        {
            f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
        }
    }

    cin>>q;
    while(q--)
    {
        int L,R;
        cin>>L>>R;
        unsigned long long ans=0;
        for(int i=1;i<=n;i++)
        {
            long long anss=-0x7fffffffffffffff;
            for(int l=max(1,i-R+1);l<=i;l++)
            {
                anss=max(anss,maxx(max(i,L+l-1),min(R+l-1,n))-sum[l-1]);
            }
            ans^=anss*i;
        }
        cout<<ans<<endl;
    }


    return 0;
}
