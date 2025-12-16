/*
sum n <= 50000 是何意味啊？

怎么是 O(n^2) 预处理，出题人你赢了

服了马精准预测 t2，后面忘了

甚至小汤圆大手大脚题也叫 sale

错了，预处理的状态量是 5000^3

那我先认输，n^2 有 92 分

但是 n^2 跑的飞快，为什么啊？
*/
#include<bits/stdc++.h>
using namespace std;
namespace AfterTheRainStops{//雨停酱可爱捏～ 最喜欢雨停姐姐啦！
using u64=unsigned long long;
constexpr u64 mod=998244353;
u64 binom[5001][5001],pw[5001];
void init(){
    for(int i=0;i<=5000;++i){
        binom[i][0]=binom[i][i]=1;
        for(int j=1;j<i;++j)
            binom[i][j]=binom[i-1][j-1]+binom[i-1][j],binom[i][j]=min(binom[i][j],binom[i][j]-mod);
    }
    pw[0]=1;for(int i=1;i<=5000;++i)pw[i]=pw[i-1]+pw[i-1],pw[i]=min(pw[i],pw[i]-mod);
}
inline u64 calc(int n,int k,int m){
    if(k>m)return 0;
    u64 s=2*k<m?0:mod-binom[k][m-k];
    for(int i=max(0,m-n),_=min(m-k,k);i<=_;++i)
        s=(s+binom[k][i]*binom[n-k][m-k-i])%mod;
    return s;
}
int a[5001];
void main(){
    int n,m;
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;++i)scanf("%d",a+i);
    sort(a+1,a+n+1,greater<>());
    u64 res=0;
    for(int i=1,j=0;i<=n&&i<m;++i){
        for(;j<n&&a[j+1]*2>a[i];++j);
        for(int k=j,p=j;a[k]<a[i]&&k>=m-i+1;--k){
            for(;p<n&&a[p+1]+a[k]>=a[i];++p);
            res=(res+pw[n-p]*binom[k-2][m-i-1])%mod;
        }
    }res=pw[n]-res,res=min(res,res+mod),printf("%llu\n",res);
}
}
int main(){
    freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
    AfterTheRainStops::init();
    int t;
    for(scanf("%*d%d",&t);t--;AfterTheRainStops::main());
    return 0;
}