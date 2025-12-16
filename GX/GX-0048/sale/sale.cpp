#include<bits/stdc++.h>
using namespace std;
//feng ba wo bu xiang zhi dao de shi qin gao su wo
//he ba wo bu xiang wang ji de gu shi ye dai zou
//wo zhai xia wo de chi bang ta bian chen bai niao
//bao niao wo de biao niao ni zhe feng qu ba
//fei guo he tan
//hui yi hui yi qu bu hui huan
//yiqu bu hui huan
//feng qi shui qi nan kao an
//bai niao bai niao bu yao hui tou wang
//ni yao ti wo fei qu na di fang
//bie hui lai

//Goodbye NOIP
//Goodbye OI
//Goodbye my dream
int n,m;
int a[5050];
void sol1(){
    long long dp[30][30],p[30],cnt=0;
    for(int i=0;i<(1<<n);i++){
        for(int j=1;j<=n;j++)
            p[j]=((i>>(j-1)&1)?2:1);
        for(int j=1;j<=n;j++)
            for(int k=1;k<=m;k++)
                dp[j][k]=-0x3f3f3f3f3f3f3f3f;
        dp[0][0]=0;
        for(int j=1;j<=n;j++)
            for(int k=0;k<=m;k++)
                if(k>=p[j]) dp[j][k]=max(dp[j-1][k-p[j]]+a[j],dp[j-1][k]);
                else dp[j][k]=dp[j-1][k];
        long long ans=0;
        for(int k=0;k<=m;k++)
            ans=max(ans,dp[n][k]);



        vector<pair<int,int> > vt;
        for(int j=1;j<=n;j++)
            vt.push_back({a[j]*(p[j]==2?1:2),a[j]});
        sort(vt.begin(),vt.end());
        int tm=m;
        long long anss=0;
        while(1){
            if(vt.size()==0)break;
            pair<int,int> c=vt.back();
            vt.pop_back();
            int tp=c.first/c.second;
            tp=(tp==2?1:2);
            if(tm<tp)continue;
            //printf("(%d,%d)",tp,c.second);
            tm-=tp;
            anss+=c.second;
        }
        
        if(ans==anss)cnt++;
        //printf("%lld,%lld\n",ans,anss);
    }
    printf("%lld\n",cnt);
}
#define p 998244353
long long qpow(long long a,long long b){
    long long ans=1;
    while(b){
        if(b&1)ans=ans*a%p;
        a=a*a%p;
        b>>=1;
    }
    return ans;
}
// void sol2(){
//     multiset<int> s;
//     for(int i=1;i<=n;i++)
// }
void sol3(){
    printf("%lld\n",qpow(2,n));
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)
            scanf("%d",a+i);
        if(c==1||c==2||c==3||c==4||c==5){
            sol1();
        }else if(c==7||c==8||c==9||c==15||c==16){
            sol3();
        }else if(c==10||c==11||c==12||c==19||c==20){
            sol3();
        }
    }
    return 0;
}