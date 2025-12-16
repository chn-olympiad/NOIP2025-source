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
typedef unsigned long long ull;
int n,a[50005];
lli sum[50005];
//lli pre_mx[3005][3005];//chang i baohan j
int main(){
    //cout<<sizeof(pre_mx)/1024.0/1024.0;
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(reg int i=1;i<=n;i++){
        a[i]=read();
        sum[i]=sum[i-1]+a[i];
    }
    if(n<=3000){

        reg int Q=read();
        for(reg int _=0,l,r;_<Q;++_){
            l=read();
            r=read();
            reg ull ans=0;
            for(reg int i=1;i<=n;i++){
                reg lli mx=LLONG_MIN;
                for(reg int len=l;len<=r;len++){
                    for(reg int st=max(1,i-len+1);st<=i&&st+len-1<=n;st++){
                        mx=max(mx,(sum[st+len-1]-sum[st-1]));
                    }
                }
                ans^=(ull)i*mx;
            }
            printf("%llu\n",ans);
        }
    }else{
        reg int Q=read();
        for(reg int _=0,l,r;_<Q;++_){
            l=read();
            r=read();
            reg ull ans=0;
            for(reg int i=1;i<=n;i++){
                reg lli mx=LLONG_MIN;
                for(reg int len=l;len<=r;len++){
                    for(reg int st=max(1,i-len+1);st<=i&&st+len-1<=n;st++){
                        mx=max(mx,(sum[st+len-1]-sum[st-1]));
                    }
                }
                ans^=(ull)i*mx;
            }
            printf("%llu\n",ans);
        }
    }
    return 0;
}
