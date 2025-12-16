#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
    int k=1,s=0;char c=getchar();
    for(;!isdigit(c);c=getchar()) if(c=='-') k=-k;
    for(;isdigit(c);c=getchar()) s=(s<<1)+(s<<3)+(c^48);
    return k*s;
}
const int N=3e5+5;
int n,m,x[N],y[N],v[N],op[N],tot,dp[N];
void wk(){
    for(int i=1;i<=n;++i){
        v[++tot]=x[i]+y[i]; op[tot]=1;//是完全背包
        v[++tot]=x[i]; op[tot]=0;//是0/1背包
    }
    for(int i=1;i<=tot;++i){
        if(op[i]==1){//记得是把两个物品和在一起了
            for(int j=v[i];j<=m;++j) dp[j]=max(dp[j],dp[j-v[i]]+2);
        }
        else{
            for(int j=m;j>=v[i];--j) dp[j]=max(dp[j],dp[j-v[i]]+1);
        }
    }
    cout<<dp[m]<<'\n';
}
void wk2(){//交换限制???
    int maxn=0;
    for(int i=1;i<=n;++i){
        maxn+=3;
        v[++tot]=x[i]+y[i]; op[tot]=1;//是完全背包
        v[++tot]=x[i]; op[tot]=0;//是0/1背包
    }
    for(int i=1;i<=maxn;++i) dp[i]=1e18;
    maxn=min(maxn,2000ll);
    for(int i=1;i<=tot;++i){
        if(op[i]==1){//记得是把两个物品和在一起了
            for(int j=2;j<=maxn;++j) dp[j]=min(dp[j],dp[j-2]+v[i]);
        }
        else{
            for(int j=maxn;j>=1;--j) dp[j]=min(dp[j],dp[j-1]+v[i]);
        }
    }
    // cout<<"man\n";
    // cout<<"m="<<m<<'\n';
    // cout<<"maxn="<<maxn<<'\n';
    for(int i=maxn;i>=1;--i){
        // if(1620<=i && i<=1630)  cout<<"tot="<<i<<" dp="<<dp[i]<<' '<<m<<'\n';
        if(dp[i]<=m){
            cout<<i<<'\n';
            return;
        }
    }
    // cout<<0<<'\n';
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(); m=read();
    for(int i=1;i<=n;++i){
        x[i]=read(); y[i]=read();
    }
    if(n<=1000 && m<=10000) {wk();return 0;}
    wk2();
    return 0;
}
/*
考试注意事项：
工作目录为 HN-0139 一定不要写错，且一定要建在主文件夹下
一定每一到题都要建子文件夹
赛场上不要死磕，应该要在没有思路时及时跳出
freopen 中不要写 `xxx2.in` 这种东西
保持清醒我是山羊
记得把考前打的 tmp 给删掉。
long long
空间
多测清空

考试ing：
开考不给密码和以为
过了三分钟才开，密码：!noip@Nov29,2025:dream

总感觉又在反唐
*/