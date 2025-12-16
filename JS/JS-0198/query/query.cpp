#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e4+10;
int n,q,a[N];
ll sum[N];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    sum[0]=0;
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
        sum[i]=sum[i-1]+a[i];
    } scanf("%d",&q);
    while(q--)
    {
        int lj,rj;
        scanf("%d%d",&lj,&rj);
         ll ans=0;
            for(int i=1;i<=n;i++)
            {
                ll maxn=0;
                for(int j=1;j<=n-lj;j++)//j~j+lj
                {
                    for(int k=j;k<=n;k++)
                    {
                        if(!(k-j+1>=lj && k-j+1<=rj)) continue;
                        if(i>=j && i<=k){
                            maxn=max(maxn,sum[k]-sum[j-1]);
                        }
                        
                    }
                    
                }
                ans=ans ^ (i*maxn);
            }
             printf("%lld\n",ans);
        
       
    }
    return 0;
}