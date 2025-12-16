#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,T,n,m;
double a[10005];
int ksm(int a,int b){
    int c=1;
    while(b){
        if(b&1){
            c*=a;
            c%=mod;
        }
        a*=a;a%=mod;
        b>>=1;
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--){
        scanf("%d",&n,&m);
        for(int i=1;i<=n;++i){
            scanf("%d",&a[i]);a[i+n]=a[i]/2;
        }
        cout<<ksm(2,n)<<endl;
    }
}//10:27开始暴力
//10:35不想暴力立，太烦了，反正并非能拿奖
//11：06开始尝试（正解？）jmdj助我
/*
尝试维护一个数2或1各自值排序
维护所有2右边几个1+左边几个能卡掉自身（m=2）->不确定几个值可能性&左边右边有几个成立
11:32先写个部分分保命吧【手动狗头】
*/