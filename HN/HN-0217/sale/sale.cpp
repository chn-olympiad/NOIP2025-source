
#include "bits/stdc++.h"
using namespace std;
#define ll long long
const int N=5005,Mod=998244353;
int c,t,n,m;
struct Data{
    double a;
    int pl;
}e[N];
int cmp(Data x,Data y){
    if(x.a!=y.a) return x.a>y.a;
    else return x.pl<y.pl;
}
int f[N][N][2];
int qpow(int x,int y){
    int ret=1;
    while(y){
        if(y&1){
            ret=(ret*x)%Mod;
        }
        x*=x;
        y>>=1;
    }
    return ret;
}
void dfs(int x,int len){
    Data aa[12];
    for(int i=1;i<=n;i++){
        if(len&(1<<(i-1))) aa[i].a=e[i].a/2;
        else aa[i].a=e[i].a;
        aa[i].pl=e[i].pl;
    }
    sort(aa+1,aa+1+n,cmp);
    double ans_N=0;
    for(int i=1;i<=m;i++){
        ans_N+=e[aa.[i].pl].a;
    }
    // 之后呢？
    // 怎么写？
    
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        memset(e,0,sizeof e);
        cin>>n>>m;
        bool temp_A=1,temp_B=1;
        for(int i=1;i<=n;i++){
            cin>>e[i].a;
            e[i].pl=i;
            if(i>1&&e[i].a!=e[i-1].a) temp_A=0;
            if(e[i-1].a<=(m<<1)) temp_B=0；
        }
        if(temp_A){//直接二进制移位
            cout<<qpow(2,n)<<endl;continue;
        }
        if(n<=10){//O(2^10*500*__)
            int len=qpow(2,n)ans=0;
            for(int i=0;i<len,i++){
                ans=(ans+dfs(1,len))%Mod;
            }
        }
        if(temp_B){//性价比超高，
            ;
        }
        if(m==2){//不不不！答案贴着temp_A走，直接看有多少种不可行方案
            //买一颗w=1的糖果
            int ans=1;
            //买一颗w=2的糖果
            if(a[1]>=(a[2]<<1)){
                ans=qpow(2,n-1);
            }
            //买两颗w=1的糖果
            //保证这两颗糖果的原价总和>=a[1]即可
            ;
        }
        sort(e+1,e+1+n,cmp);
    }
    return 0;
}
/*
//贪心？
要设法将原价更高的定为1元

对于每一颗糖果，如果w=2会使得改变它的购买状态，则w=1恒成立，否则可以变换！
//DP
f[i][j][k]=第i个糖果为止，总共有j个糖果设置了w=2,第i个糖果是否买（k），得到的合法方案方案数

//ST
直接排序所有可能的性价比，然后在这2*n个数据中选则n个数据，使得选出的结果合法

好吧，拿部分分得了
0 1
3 2
1 3 5
*/
