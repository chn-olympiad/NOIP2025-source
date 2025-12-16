#include<bits/stdc++.h>
#define ll long long
using namespace std;
int C,T;
struct sale
{
    int a;
    int w;
}f[5010];
int a[5010];
ll dp[10010];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&C,&T);
    while(T--)
    {
        int N,M;
        scanf("%d%d",&N,&M);
        ll sum=0;
        for(int i=1;i<=N;i++)
        {
            scanf("%d",&a[i]);
            sum+=a[i];f[i].a=a[i];
        }
        int ans=0;
        for(int i=0;i<(1<<N);i++)
        {
            //cout<<"|"<<i<<endl;
            for(int j=1;j<=N;j++) f[j].a=a[j];
            for(int j=1;j<=N;j++)
                if(i&(1<<j-1)) f[j].w=2;
                else f[j].w=1;
            sort(f+1,f+N+1,[](sale x,sale y){return x.a/x.w>y.a/y.w||x.a/x.w==y.a/y.w&&x.a%x.w>y.a%y.w||x.a/x.w==y.a/y.w&&x.a>y.a||x.a/x.w==y.a/y.w&&x.a%x.w==y.a%y.w&&x.a>y.a;});
            ll s=0;
            for(int j=1,k=M;j<=N;j++)
            {
                //cout<<k<<" "<<f[j].a<<" "<<f[j].w<<endl;
                if(f[j].w>k) continue;
                s+=f[j].a;k-=f[j].w;
            }
            memset(dp,0,sizeof(dp));
            for(int j=1;j<=N;j++)
                for(int k=M;k>=f[j].w;k--)
                    dp[k]=max(dp[k],dp[k-f[j].w]+f[j].a);
            //cout<<dp[M]<<" "<<s<<endl;
            if(s>=dp[M]) ans++;
        }
        cout<<ans<<endl;
    }
    return 0;
}
