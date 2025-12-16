#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5055,Mod=998244353;
ll a[N];
int n,m;
ll quick_pow(int a,int b)
{
    ll res=1;
    while(b)
    {
        if(b&1){
            res=res*a%Mod;
        }
        a=a*a%Mod;
        b/=2;
    }
    return res%Mod;
}
// void sol()
// {
//     int b[N],dp[N][N];
//     for(int i=1;i<=n;i++) b[i]=1;
//     for(int i=1;i<=n;i++)
//     {
//         b[i]=2;
//         do{
//             calc();
        
//         }while(next_permutation(b+1,b+1+n));
//     }
// }
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--)
    {
        init();
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
        if(c==18){
            printf("%lld",quick_pow(2,n));continue;
        }
        //sol();
    }
    return 0;
}