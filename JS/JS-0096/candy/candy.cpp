#include<bits/stdc++.h>
using namespace std;
typedef long long lli;
#define reg register
#define getc() getchar()
#define putc(c) putchar(c)
#define dmemset(a,b) memset(a,b,sizeof(a))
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
int n;
lli m;
typedef pair<lli,lli>pir;
pir a[100005];
pair<lli,int> buy_2[100005];
int dp[10005];
lli w1[100005],w2[100005],sum[100005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();
    m=llread();
    reg bool caseA=1,caseB=1;
    for(reg int i=1;i<=n;i++){
        a[i].first=read();
        a[i].second=read();
        w1[i]=a[i].first;
        w2[i]=a[i].first+a[i].second;
        if(a[i].first!=a[i].second){
            caseA=0;
        }
        if(a[i].first<a[i].second){
            caseB=0;
        }
        buy_2[i].first=a[i].first+a[i].second;
        buy_2[i].second=i;
    }
    if(caseA){
        sort(a+1,a+n+1);
        llwrite(m/a[1].first);
    }else if(m<=10000&&(lli)n*m<=100000000&&(lli)n*n*m<=100000000){
        reg lli f_ans=0;
        for(reg lli k=0;k<=m;k++){
            reg lli W1=k,W2=m-k,ans1=0,ans2=0;
            dmemset(dp,0);
            for(reg int i=1;i<=n;i++){
                for(reg int j=W1;j>=a[i].first;--j){
                    dp[j]=max(dp[j],dp[j-a[i].first]+1);
                    ans1=max(ans1,(lli)dp[j]);
                }
            }
            dmemset(dp,0);
            for(reg int i=1;i<=n;i++){
                for(reg int j=a[i].first+a[i].second;j<=W2;j++){
                    dp[j]=max(dp[j],dp[j-a[i].first-a[i].second]+2);
                    ans2=max(ans2,(lli)dp[j]);
                }
            }
            f_ans=max(f_ans,ans1+ans2);
        }
        llwrite(f_ans);
    }else{//maybe AC
        sort(a+1,a+n+1);
        for(reg int i=1;i<=n;i++){
            sum[i]=sum[i-1]+a[i].first;
        }
        sort(buy_2+1,buy_2+n+1);
        reg lli f_ans=0;
        for(reg int i=0;i<=n;i++){
            if(sum[i]>m){
                break;
            }
            //buy pre i
            reg lli ans=0,W=m-sum[i];
            for(reg int j=1;j<=n;j++){
                if(W<buy_2[j].first){
                    break;
                }
                ans+=W/buy_2[j].first*2;
                W-=W/buy_2[j].first*buy_2[j].first;
                //W<buy_2[j].first
            }
            f_ans=max(f_ans,i+ans);
        }
        llwrite(f_ans);
    }
    return 0;
}
/*
else if(n<=20&&0){
        sort(buy_2+1,buy_2+1+n);
        reg lli f_ans=0;
        for(int i=0,maxi=pow2(n);i<maxi;++i){
            reg lli ans=0,he=0;
            for(reg int j=1;j<=n;j++){
                if(i&pow2(j-1)){
                    ans++;
                    he+=a[j].first;
                }
            }
            for(reg int j=1;j<=n;j++){
                if(he+buy_2[j].first<=m){
                    ans+=(m-he)/buy_2[j].first*2;
                    he+=(m-he)/buy_2[j].first*buy_2[j].first;
                }else{
                    break;
                }
            }
            f_ans=max(f_ans,ans);
        }
        llwrite(f_ans);
    }
*/
