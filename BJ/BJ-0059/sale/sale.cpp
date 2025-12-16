#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;const ll mod=998244353;
ll n,m;
int st;
struct node{
    ll a;int id;
}p[N];
bool cmp(node a,node b){
    return a.a<b.a;
}
inline ll qsm(ll a,ll b){
    if(b<0)return 0;
    ll t=1;a%=mod;while(b){
        if(b&1)t=t*a%mod;a=a*a%mod;b>>=1;
    }return t;
}
inline ll inv(ll x){return qsm(x,mod-2);}
ll fac[N];
inline ll C(ll n,ll m){
    return fac[n]*inv(fac[n-m]*fac[m]%mod)%mod;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    fac[0]=1;for(int i=1;i<N;i++)fac[i]=fac[i-1]*i%mod;
    int c,T;cin>>c>>T;while(T--){
        cin>>n>>m;p[0].a=0;ll ans=qsm(2,n);
        for(int i=1;i<=n;i++){cin>>p[i].a;p[i].id=i;}sort(p+1,p+n+1,cmp);
        bool flag=1;for(int i=2;i<=n;i++){if(p[i].a!=p[i-1].a)flag=0;}
        if(flag||n==1){cout<<ans<<endl;continue;}ans=0;
        for(st=0;st<(1<<n);st++){
            //sort(p+1,p+n+1,cmp);
            bool flag=1;
            for(int b=1;b<=n;b++){
                if(!(st>>b-1)&1)continue;
                for(int a=1;a<b;a++){
                    if((st>>a-1)&1)continue;
                    for(int c=0;c<a;c++){
                        if((st>>c-1)&1)continue;
                        if(p[a].a+p[c].a<p[b].a&&2*p[a].a>p[b].a&&p[b].a>2*p[c].a){
                                flag=0;break;
                        }
                    }if(!flag)break;
                }if(!flag)break;
            }
            ans+=flag;
        }
        cout<<(ans%mod+mod)%mod<<endl;
    }
    return 0;
}
//0 1000
//5 5
//241951671 241951671 251607302 335678433  483903342
/*
假如w全=1
可见原价为value
那么按照要求一定最优，因为每个价格相等，价值先买高的，显然最好。
w=2同理
在一起呢，我想的其实是我们分开组合，也就是给定子问题的m的全1和全2的最优解是显然的（log)，然后考虑如何合并。
无法m^2，这个范围实在诡异，也许小常数n^2
我猜是根号，或者大常数双log，甚至3log
可以看到，同性价比，县考虑原价高的，我们发现这并不影响，如果我们有>=3元，我们都会买
2元，会买较贵，1元会买较便宜。
dp[i][j]表示考虑完1中前i个，2中前j个（排序）
下一步扩展就是考虑这个位置怎么扩充，价格为1
感觉这么做做不了

逆向思维，考虑如何构造一个卡掉谭鑫的东西。
我们发现原本会选择a,b物品，因为他俩性价比高（w=1)，但结果不如买c物品（w=2)
我们发现原本会选择a物品，因为他性价比高（w=2)，但结果不如买b,c物品（w=1)
或者，我们最后剩下1元？这一块钱不如和前面的一个w=1商品抵消成一个w=2？
我去，有神秘性质
意思是，前两种情况不存在
只考虑最后一种
*/
