#include<bits/stdc++.h>
using namespace std;
inline int read(){
    char c=getchar_unlocked();
    int f=0,x=1;
    while(!isdigit(c)){
        if(c=='-')x=-1;
        c=getchar_unlocked();
    }
    while(isdigit(c))f=f*10+c-'0',c=getchar_unlocked();
    return x*f;
}
const int mod=998244353;
long long qpow(long long a,long long b){
    long long res=1;
    while(b){
        if(b&1)res=(res*a)%mod;
        a=(a*a)%mod;
        b>>=1;
    }
    return res;
}
int n,m;
int a[5005];
long long dp[45];
int w[5005];
int seq[5005];
bool cmp(int x,int y){
    if(1ll*a[x]*w[y]==1ll*a[y]*w[x])return a[x]>a[y];
    return 1ll*a[x]*w[y]>1ll*a[y]*w[x];
}
int ansx[25];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c=read(),t=read();
    while(t--){
        n=read(),m=read();
        for(int i=1;i<=n;i++)a[i]=read();//cout<<a[i]<<" ";
        //cout<<endl;
        if(c==18)printf("%lld\n",qpow(2,n));
        else if(n<=20){
            int ans=0;
            for(int i=0;i<(1<<n);i++){
                int t=i;
                for(int j=1;j<=n;j++){
                    w[j]=(t&1)+1;
                    t>>=1;
                    seq[j]=j;
                }
                sort(seq+1,seq+n+1,cmp);
                long long maxn=0,mt=m;
                for(int j=1;j<=n;j++){
                    //cout<<seq[j]<<" ";
                    if(mt>=w[seq[j]])mt-=w[seq[j]],maxn+=a[seq[j]];
                }
                //cout<<endl;
                long long dpmax=0;
                memset(dp,0,sizeof(dp));
                for(int j=1;j<=n;j++)
                    for(int k=m;k>=w[j];k--)
                        dp[k]=max(dp[k],dp[k-w[j]]+a[j]),dpmax=max(dpmax,dp[k]);
                //cout<<maxn<<" "<<dpmax<<" "<<dpmax-maxn<<endl;
                //if(maxn!=dpmax)cout<<mt<<" "<<__builtin_popcount(i)<<endl;
                if(maxn==dpmax)ans++;//ansx[__builtin_popcount(i)]++;
            }
            printf("%d\n",ans);
            //for(int i=0;i<=n;i++)cout<<ansx[i]<<" ";
            //memset(ansx,0,sizeof(ansx));
            //cout<<endl;
        }
    }
    return 0;
}
//g++ --std=c++14 -O2 sale.cpp -o sale -Wall -fsanitize=undefined,leak,address
//g++ --std=c++14 -O2 -static sale.cpp -o sale -Wall


//multi==clear!!!
/*
1 1
20 26
913114555 733425905 544993009 655324651 998816202 733425905 933543380 582861713 791335618 809193254 752513305 633676592 801461962 791335618 503310890 899267314 584780622 602389128 913114555 865636296

1 5
20 38
695619526 953660486 972157639 968443111 751152282 531506486 646245600 979603503 541956603 772537045 884331701 882070803 531506486 805469933 895027434 732528720 570540061 534351073 579121608 570540061
20 26
913114555 733425905 544993009 655324651 998816202 733425905 933543380 582861713 791335618 809193254 752513305 633676592 801461962 791335618 503310890 899267314 584780622 602389128 913114555 865636296
20 15
548911853 577163176 548911853 998466927 728523487 627398926 527414277 527414277 878031289 566396390 713729145 920362746 683749328 683749328 516406617 731627075 593870724 550240263 648555099 910438200
20 22
587971978 990557565 773786565 814544287 701733032 958839512 578768011 659252712 523440394 645143997 746104110 523440394 708200428 554488784 996699427 772258788 578853664 615634009 587971978 938359404
20 10
969945802 547762844 595123220 661709201 595123220 763952025 623564299 947240112 653487508 858201580 618152970 728806852 653487508 728806852 763191167 824290939 763191167 734907935 892041300 665651204


1 10
5 1
3 5 6 6 7
5 2
3 5 6 6 7
5 3
3 5 6 6 7
5 4
3 5 6 6 7
5 5
3 5 6 6 7
5 6
3 5 6 6 7
5 7
3 5 6 6 7
5 8
3 5 6 6 7
5 9
3 5 6 6 7
5 10
3 5 6 6 7

*/