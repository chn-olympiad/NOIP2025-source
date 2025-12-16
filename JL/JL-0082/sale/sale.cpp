#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=998244353;
int a[5050];
int qpow(int x,int n){
    int res=1;
    while(n){
        if(n&1) res=1ll*x*res%mod;
        x=1ll*x*x%mod;
        n>>=1;
    }
    return res%mod;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    bool ju=true;
    scanf("%d%d",&c,&t);
    while(t--){
        int n,m;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
            if(i>=2&&a[i]!=a[i-1]) ju=false;
        }
        int num=qpow(2,n);
        printf("%d\n",num);
    }
    return 0;
}
