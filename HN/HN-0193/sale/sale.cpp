#include<bits/stdc++.h>
#define IO(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout);
using namespace std;
const int N = 1e5 + 7;
const long long mod = 998244353;
int C,T;
long long q_pow(int t,int f){
    long long d=1;
    while(f){
        (d*=(f&1 ? t : 1))%=mod;
        (t*=t)%=mod;
        t>>=1;
    }
    return d;
}
int n,m;
int main(){
    IO("sale");
    scanf("%d%d",&C,&T);
    for(int i=1;i<=T;i++){
        scanf("%d%d",&n,&m);
        long long D=q_pow(2,n);
        printf("%lld",D);
    };
    return 0;
}
//!noip@Nov29,2025:dream
