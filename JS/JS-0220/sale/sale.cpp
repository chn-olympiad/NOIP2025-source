#include<bits/stdc++.h>
using namespace std;
inline int read(){
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
void write(int x){
    if(x<0){
        x=-x;
        putchar('-');
    }
    if(x>9){
        write(x/10);
        putchar(x%10+'0');
    }else{
        putchar(x%10+'0');
    }
}
const int mod=998244353;
int a[5005];
int fastpow(int a,int n,int p){
    int ans=1;
    a%=p;
    while(n){
        if(n&1)ans*=a,ans%=p;
        a*=a,a%=p;
        n>>=1;
    }
    return ans;
}
bool fl=0;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c=read(),t=read();
    for(int tt=1;tt<=t;tt++){
        int n=read(),m=read();
        fl=0;
        for(int i=1;i<=n;i++){
            a[i]=read();
            if(a[i]!=a[i-1]&&i!=1)fl=1;
        }
        if(m==2*n-1){
            write(fastpow(2,n,mod)%mod);
            printf("\n");
            continue;
        }
        if(fl==0){
            write(fastpow(2,n,mod)%mod);
            printf("\n");
            continue;
        }
        write(fastpow(2,n,mod)%mod-2);
        printf("\n");
    }
    return 0;
}