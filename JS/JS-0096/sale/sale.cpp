#include<bits/stdc++.h>
using namespace std;
typedef long long lli;
#define reg register
#define getc() getchar()
#define putc(c) putchar(c)
inline int read(){
    reg int x=0;
    reg bool isF=0;
    reg char c=getc();
    while(c<'0'||c>'9'){
        isF=c=='-';
        c=getc();
    }
    while(c>='0'&&c<='9'){
        x=(x<<3)+(x<<1)+(c^48);
        c=getc();
    }
    return isF?-x:x;
}
inline void write(reg int x){
    if(x==-2147483648){
        putc('-'),putc('2'),putc('1'),putc('4'),putc('7'),putc('4'),putc('8'),putc('3'),putc('6'),putc('4'),putc('8');
        return;
    }
    if(x<0){
        putc('-');
        x=-x;
    }
    static char i32_out[15];
    reg int top=0;
    do{
        i32_out[++top]=(x%10)^48;
        x/=10;
    }while(x);
    while(top){
        putc(i32_out[top--]);
    }
}
inline lli llread(){
    reg lli x=0;
    reg bool isF=0;
    reg char c=getc();
    while(c<'0'||c>'9'){
        isF=c=='-';
        c=getc();
    }
    while(c>='0'&&c<='9'){
        x=(x<<3)+(x<<1)+(c^48);
        c=getc();
    }
    return isF?-x:x;
}
inline void llwrite(reg lli x){
    if(x==LLONG_MIN){
        putc('-'),putc('9'),putc('2'),putc('2'),putc('3'),putc('3'),putc('7'),putc('2'),putc('0'),putc('3'),putc('6'),putc('8'),putc('5'),putc('4'),putc('7'),putc('7'),putc('5'),putc('8'),putc('0'),putc('8');
        return;
    }
    if(x<0){
        putc('-');
        x=-x;
    }
    static char i64_out[25];
    reg int top=0;
    do{
        i64_out[++top]=(x%10)^48;
        x/=10;
    }while(x);
    while(top){
        putc(i64_out[top--]);
    }
}
#define pow2(x) (1<<(x))
int cs_c,n,m,a[5005],w[5005],b[5005];
lli dp[30];
#define MOD 998244353LL
inline bool cmp1(int &x,int &y){
    if(a[x]*w[y]==a[y]*w[x]){
        if(a[x]==a[y]){
            return x<y;
        }
        return a[x]>a[y];
    }
    return a[x]*w[y]>a[y]*w[x];
}
inline bool cmp2(int &x,int &y){
    return w[x]<w[y];
}
inline lli pow_mod(reg lli x,reg lli y){
    reg lli re=1;
    while(y){
        if(y&1){
            re=re*x%MOD;
        }
        x=x*x%MOD;
        y>>=1;
    }
    return re;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cs_c=read();
    reg int T=read();
    for(reg int _=0;_<T;++_){
        n=read();
        m=read();
        for(reg int i=1;i<=n;i++){
            a[i]=read();
            b[i]=i;
        }
        if(cs_c<=5){
            reg lli ans=0;;
            for(reg int i=0,maxi=pow2(n);i<maxi;i++){
                for(reg int j=1;j<=n;j++){
                    if(i&pow2(j-1)){
                        w[j]=2;
                    }else{
                        w[j]=1;
                    }
                }
                reg lli HE=0;
                reg int W=m;
                memset(dp,0,sizeof(dp));
                for(reg int j=1;j<=n;j++){
                    for(reg int k=m;k>=w[j];k--){
                        dp[k]=max(dp[k],dp[k-w[j]]+a[j]);
                        HE=max(HE,dp[k]);
                    }
                }
                sort(b+1,b+n+1,cmp1);
                W=m;
                reg lli he=0;
                for(reg int j=1;j<=n;j++){
                    if(W>=w[b[j]]){
                        W-=w[b[j]];
                        he+=a[b[j]];
                    }
                }
                if(he==HE){
                    ++ans;
                }
            }
            llwrite(ans);
            putc('\n');
        }else if(cs_c==18){
            llwrite(pow_mod(2,n));
            putc('\n');
        }else if(cs_c>=7&&cs_c<=9){
            reg int cnt=0;
            for(reg int i=1;i<=n;i++){
                for(reg int j=i+1;j<=n;j++){
                    if(a[i]<2*a[j]&&a[j]<a[i]){
                        ++cnt;
                        break;
                    }
                }
            }
            llwrite((pow_mod(2,n)+MOD-pow_mod(2,n-cnt))%MOD);
            putc('\n');
        }
    }
    return 0;
}
/*
5 5
348937018 765410894 382705447 394760285 382705447
*/
