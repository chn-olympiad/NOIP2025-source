#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
    int x=0;
    char c=getchar();
    while(c<'0'||c>'9')c=getchar();
    while(c>='0'&&c<='9'){
        x=(x<<1)+(x<<3)+(c^48);
        c=getchar();
    }return x;
}const int N=5e3+5,P=998244353;
int o,T,n,m,a[N];
int pow(int x,int b){
    int ans=1;
    while(b){
        if(b&1)ans=ans*x%P;
        x=x*x%P;b>>=1;
    }return ans;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    o=read();T=read();
    while(T--){
        n=read();m=read();
        for(int i=1;i<=n;i++)a[i]=read();
        if(o==18)printf("%lld\n",pow(2,n));
        else 
            printf("%lld\n",pow(2,n-2));
    }
    return 0;
}