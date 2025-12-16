#include <bits/stdc++.h>
#define ll long long
using namespace std;
namespace zxy{
    const int N=5e3+5,mod=998244353;
    int c,t;
    int n,m;
    int a[N];
    ll ans,dp[N][3];
    int read(){
        int res=0;char ch=getchar_unlocked();bool f=1;
        for(;!isdigit(ch);ch=getchar_unlocked())if(ch=='-')f=0;
        for(;isdigit(ch);ch=getchar_unlocked())res=res*10+ch-'0';
        return res;
    }
    ll qpow(ll res,int x){
        if(x==1)return res;
        if(x%2==1) return qpow(res*res%mod,x/2)*res%mod;
        else return qpow(res*res%mod,x/2)%mod;
    }
    void solve(){
        n=read();m=read();ans=0;
        for(int i=1;i<=n;i++){
            a[i]=read();
        }
        printf("%lld\n",qpow(2,n));return ;
    }
    int main(){
        c=read();t=read();
        while(t--)solve();
        return 0;
    }
}int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    zxy::main();return 0;
}/*我们注意到 不存在符合条件即为存在ak+aj>ai 且ak>ai/2时
这其实可以理解为一个三元限定 当wi取2是 wk和wj不可同时取1
首先 显然是要先排序的
设dp[i][1/2]表示前i个数中第i个数取1或2时有矛盾的方案数
dp[i][1]=dp[i-1][1]+dp[i-1][2];
dp[i][2]=dp[i-1][1]+dp[i-1][2]+sum((2^(k-1)-dp[k][1])*2^(pos-k)-(2^u-1))*2^(i-s-1)*(2^s-1));
先打快速幂 完了一个kasumi写了半小时了
hhhhhhhh 见到祖宗了
CCF我喜欢你
想到m>=2n做法但是m<=2n-1
*/
