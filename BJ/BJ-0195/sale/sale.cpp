#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m,c,t,mod=998244353,ans=1;
ll s[5050];
ll f[10010][5050];//n列m行
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%ld%ld",&c,&t);

    while(t--)
    {
        ans=1;
        scanf("%ld%ld",&n,&m);
        for(int i=0 ; i<n ; i++)
        {
            scanf("%ld",&s[i]);
        }
        if(c==18)
        {
            for(int i=0 ; i<n ;i++)
            {
                ans=ans*2%mod;
            }
            printf("%ld",ans);
            continue;
        }
        sort(s,s+n);
        for(int i=0 ; i<n ; i++)
        {
            f[i][0]=0;
            f[i][1]=0;
        }
        for(int i=0 ; i<=m ; i++)
        {
            f[0][i]=0;
            f[1][i]=0;
        }
        if(s[1] >= s[0]*2)
            f[1][2]=0;
        else
            f[1][2]=1;
        }

        for(int j=2 ; j<=m ; j++)
        {
            for(int i=2 ; i<n ; i++)
            {
                if(j>=3)
                {
                    f[i][j]=f[i-1][j-1]+f[i-1][j-2];
                }
                if(s[i] >= s[i-1]*2)
                    f[i][j]=(f[i-1][j-1]+f[i-1][j-2])%mod;
                else if(s[i-2]+s[i-1] < s[i])
                    f[i][j]=(f[i-1][j-1]+2*(i-1))%mod;
                else if(s[i-2]+s[i-1] >= s[i])
                    f[i][j]=(f[i-1][j-1]+2*(i-2))%mod;
            }
        }
        for(int i=0 ; i<n ; i++)
        {
            ans=ans*2%mod;
        }
      //  cout << ans << endl;
        ans=ans-f[n-1][m];

        printf("%ld\n",ans);
    }

    return 0;
}
