#include<bits/stdc++.h>
using namespace std;
long long n,m,*dp;
int *val0,*val1;
inline long long read(){
    long long x=0;
    char ch;
    ch=getchar();
    while(!isdigit(ch)){
        ch=getchar();
    }
    while(isdigit(ch)){
    x=x*10+ch-'0';
    ch=getchar();
    }
    return x;
}
long long max3(long long a,long long b,long long c){
    return (a>b?a:b)>c?(a>b?a:b):c;
}
 int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();
    m=read();
    val0=new int[n+1];
    val1=new int[n+1];
    dp=new long long[m+1];
    for(long long i=1;i<=m;i++){
        dp[i]=0;
    }
    for(int i=1;i<=n;i++){
        val1[i]=int(read());
        val0[i]=int(read());
    }
    for(int i=1;i<=n;i++){
        for(long long j=val1[i];j<=m;j++){
            if(j<val1[i]+val0[i]){
                dp[j]=max(dp[j-val1[i]]+1,dp[j]);
            }
            else{
                dp[j]=max3(dp[j-val1[i]-val0[i]]+2,dp[j-val1[i]]+1,dp[j]);
            }
        }
    }
    cout<<dp[m];
    delete[]dp;
    delete[]val0;
    delete[]val1;
    return 0;
 }
