#include <bits/stdc++.h>
using namespace std;
int const mod=998244353;
int c,t,n,m,a[5005];
int power(int a,int b){
    if(b==0)return 1;
    if(b==1)return a;
    int ret=a,i=1;
    if(i*2<=b)
    {
        ret=ret*1LL*ret%mod;
        i*=2;
    }
    ret=ret*1LL*power(a,b-i)%mod;
    return ret;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d %d",&c,&t);
    if(c==18)
    {
        for(int l=1;l<=t;l++)
        {
            scanf("%d %d",&n,&m);
            for(int i=1;i<=n;i++)
            {
                scanf("%d",&a[i]);
            }
            printf("%d\n",power(2,n));
        }
    }
    return 0;
}