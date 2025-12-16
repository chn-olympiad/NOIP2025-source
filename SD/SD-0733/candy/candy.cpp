// T1
#include<bits/stdc++.h>
using namespace std;

using ll=long long;
#define endl '\n'
// #define DEBUG

const ll INF=0x3f3f3f3f;
const ll mod=998244353;
const ll N=1e5+10;

struct candy{
    ll a,b,idx;
    bool operator<(const candy& y) const { // comp by sum
        return a+b<y.a+y.b;
    }
}a[N];
bool cmpf(const candy& x,const candy& y) { // comp by first
    return x.a<y.a;
}
bool cmps(const candy& x,const candy& y) { // comp by second
    return x.b<y.b;
}

ll book[N];

void Solve(void) {
    ll tn,n,m; cin>>n>>m; tn=n;
    bool flag(false);
    for(ll i=1;i<=n;i++) {
        cin>>a[i].a>>a[i].b;
        a[i].idx=i;
        if(a[i].a<a[i].b) { // 不满足特殊性质A,B
            flag=true;
        }
        // a[i].c=a[i].a+a[i].b;
    }
    sort(a+1,a+1+n);
    ll kkksc03=m;
    ll FirstAns=(kkksc03/(a[1].a+a[1].b))<<1;
    kkksc03%=(a[1].a+a[1].b);
    if(kkksc03>=a[1].a) FirstAns++;
    if(!flag) { // 特殊性质A,B
        cout<<FirstAns<<'\n';
        return ;
    }
    // cerr<<"111\n";
    ll mini=a[1].idx,maxa=a[1].a,maxb=a[1].b,maxsum=a[1].a+a[1].b,thissum=0,maxsumthis=0;
    // mini: 按和排序最小值的idx
    ll best_choice=0,buc=0; //最优解选前best_choice个数
    // 节省buc
    ll SecondAns=FirstAns;
    // SecondAns=-1;
    sort(a+1,a+1+tn,cmpf);
    for(ll i=1,tk=0;i<=tn;i++) {
        if(a[i].idx==mini) {
            // continue;
            // n=i;
            continue;
        }
        if(a[i].a>=a[i].b) continue;
        tk++;
        thissum+=(a[i].a);

        // //更新maxsumthis
        // if(FirstAns&1) {// abababa
        //     if(tk&1) {//a
        //         maxsumthis+=maxa;
        //     }else maxsumthis+=maxb;
        // }else {//ababab
        //     if((!(tk&1))) {//a
        //         maxsumthis+=maxa;
        //     }else maxsumthis+=maxb;
        // }

        // //节省的= maxsumthis-thissum;
        // if(thissum>=maxsumthis) {
        //     // thissum-=a[i].a;//反悔


        //     // best_choice=i-1;
        //     break;//不优 break
        //
//不应该使“替换” 应该是选择
//v4 start
ll t=m-(thissum),tans=tk;
tans+=(t/(maxa+maxb))<<1;
    t%=(maxa+maxb);
    if(t>=maxa) tans++;
    SecondAns=max(SecondAns,tans);
    }
    // for(ll i=1;i<=best_choice;i++ ){

    // }
    cout<<SecondAns;
    // cerr<<"111\n";

    // 状压 子集枚举替换
    // 1: 使用 0: 不使用
    // i=0时不改变任何数 即FirstAns
    // cerr<<n<<'\n';

    // cerr<<(1ll<<(n-1));
    // ll SecondAns=FirstAns;
    // for(ll i=1;i<(1ll<<(n-1));i++) {
    //     ll k=0;// # 改变数的数量
    //     ll sum=0;// # 改变de和
    //     // cerr<<"111\n";
    //     for(ll j=1,x=i;j<=n
    //                                                         ||  // has a problem
    //     x>0;x>>=1,j++) {if(x&1) {
    //         book[j]=1;
    //         sum+=a[j].a;
    //         k++;
    //     }else book[j]=0;}
    //     if((tn&1)){// tn为奇数
    //         if(k&1) {// mini choose (FirstAns-k) times

    //         }
    //     }ll tans=-1;
    //     // cerr<<FirstAns-k<<'\n';
    //     if((FirstAns-k)&1) {
    //         ll t=(FirstAns-k)>>1;
    //         ll tm=m-((t*(a[mini].a+a[mini].b))+a[mini].a);
    //         if(tm<sum) {continue;}//not enough
    //         tans=(((tm/(a[mini].a+a[mini].b)))<<1)+FirstAns-k;
    //         tm%=(a[mini].a+a[mini].b);
    //         if(tm>=a[mini].a) tans++;
    //     } else {//%2==0
    //     // 1; //1
    //         // cerr<<"111\n";
    //         ll t=(FirstAns-k)>>1;
    //         ll tm=m-((t*(a[mini].a+a[mini].b)));
    //         if(tm<sum) {continue;}//not enough
    //         tans=(((tm/(a[mini].a+a[mini].b)))<<1)+FirstAns-k;
    //         tm%=(a[mini].a+a[mini].b);
    //         if(tm>=a[mini].a) tans++;
    //     }
    //     SecondAns=max(SecondAns,tans);
    // }
    // cout<<SecondAns;
    // cerr<<"111\n";
    // // 前面共有mini-1个更优元素
    // if(mini&1) {
    //     x=x-mini+1;
    //     m+=((a[minn].a+a[minn].b)*((mini-1)>>1));
    //     m-=lsum;
    //     if(m>=a[minn].a) {
    //         if(m<a[minn].a+a[minn].b)
    //             m-=a[1].a,x++;
    //         else {
    //             x+=(m/(a[1].a+a[1].b))<<1;
    //             m%=(a[1].a+a[1].b);
    //         }
    //     }
    // } else {
    //     cout<<"ioi ak me";
    // }

    
}

int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    
    // ll T; cin>>T; for(;T--;)
    Solve();
    return 0;
}
