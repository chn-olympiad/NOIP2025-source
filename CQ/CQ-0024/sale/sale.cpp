// /*
// Author: Shunpower in NOIP2025
// Best wishes.
// */
// #include <bits/stdc++.h>
// #define fr1(i,a,b) for(int i=(a);i<=(b);i++)
// #define fr2(i,a,b) for(int i=(a);i>=(b);i--)
// #define pb push_back
// #define mp make_pair
// #define ll long long
// #define ull unsigned ll
// #define pii pair<int,int>
// #define pll pair<ll,ll>
// #define fi first
// #define se second
// using namespace std;
// const int N=1e5+10;
// const int mod=998244353;
// int c,tc;
// int n,m;
// int a[5010];
// int pow2[5010];
// int fac[5010],ifac[5010];
// ll qpow(ll b,int p){
//     if(!p) return 1;
//     ll d=qpow(b,p>>1);
//     if(p&1) return d*d%mod*b%mod;
//     else return d*d%mod;
// }
// void init(int n=5000){
//     pow2[0]=1;
//     fr1(i,1,n) pow2[i]=2ll*pow2[i-1]%mod;
//     fac[0]=1;
//     fr1(i,1,n) fac[i]=1ll*fac[i-1]*i%mod;
//     ifac[n]=qpow(fac[n],mod-2);
//     fr2(i,n-1,0) ifac[i]=1ll*ifac[i+1]*(i+1)%mod;
// }
// int C(int n,int m){
//     if(n<m||n<0||m<0) return 0;
//     return 1ll*fac[n]*ifac[m]%mod*ifac[n-m]%mod;
// }
// void solve(){
//     cin>>n>>m;
//     fr1(i,1,n) cin>>a[i];
//     sort(a+1,a+n+1,greater<int>());
//     int ans=0;
//     fr1(x,1,n){
//         fr1(y,x+1,n){
//             fr1(t,1,x-1){
//                 if(a[t]>a[x]+a[y]){
//                     fr1(j,0,m-1){
                        
//                     }
//                 }
//             }
//         }
//     }
//     fr1(x,1,n){
//         int cnt1=0,cnt2=0;
//         fr1(j,1,x-1){
//             if(a[j]>=2*a[x]) cnt1++;
//             else if(a[j]>a[x]) cnt2++;
//         }
//         int cnt3=x-1-cnt1-cnt2;
//         fr1(t,0,cnt1){
//             int c1=m-2-cnt1-t;
//             (ans+=1ll*C(cnt1,t)*(C(x-1-cnt1,c1)+mod-C(cnt3,c1-cnt2))%mod)%=mod;
//         }
//         cout<<x<<":"<<ans<<endl;
//     }
//     cout<<(pow2[n]+mod-ans)%mod<<'\n';
// }
// // #define shun cute
// int main(){
// #ifdef shun
//     freopen("sale2.in","r",stdin);
//     freopen("sale.out","w",stdout);
// #endif
//     ios::sync_with_stdio(false);
//     init();
//     cin>>c>>tc;
//     while(tc--) solve();
//     return 0;
// }
// /*
// 5 5
// 483903342 335678433 241951671 241951671 251607302
// 23

// All for Zhang Junhao.

// 冷静。冷静。冷静。冷静。
// 没有P的做法就观察问题的性质
// 要多画
// 记住，考到13:00
// 一定要记得思路的回溯性，想到很重要的点要写下来
// 一定要想清楚。无法证明就暴力验证

// 愿原力和爱与我同在
// 无论你是谁，或者成为谁，你的朋友都始终在你的身边。

// 今天的电脑有intelligense，好评。

// 还有一些想说的，不过还是等到考试快结束的时候，尘埃落定的时候，有时间再写吧。
// */
/*
Author: Shunpower in NOIP2025
Best wishes.
*/
#include <bits/stdc++.h>
#define fr1(i,a,b) for(int i=(a);i<=(b);i++)
#define fr2(i,a,b) for(int i=(a);i>=(b);i--)
#define pb push_back
#define mp make_pair
#define ll long long
#define ull unsigned ll
#define pii pair<int,int>
#define pll pair<ll,ll>
#define fi first
#define se second
using namespace std;
const int N=1e5+10;
int c,tc;
int n,m;
int a[N];
int type[N];
void solve(){
    cin>>n>>m;
    fr1(i,1,n) cin>>a[i],a[i]=a[i]+a[i];
    sort(a+1,a+n+1,greater<int>());
    int cnt=0;
    fr1(mask,0,(1<<n)-1){
        fr1(i,1,n) type[i]=(mask>>i-1)&1;
        vector <int> w[3];
        int km=m;
        vector <pii> ele;
        fr1(i,1,n){
            if(type[i]) ele.pb(mp(a[i],1));
            else ele.pb(mp(a[i]/2,2));
        }
        sort(ele.begin(),ele.end(),greater<pii>());
        int nxt0=-1;
        // cout<<mask<<":"<<endl;
        for(auto i:ele){
            // cout<<i.fi<<' '<<2-i.se<<' '<<km<<endl;
            if(km>=i.se){
                w[i.se].pb(i.fi);
                km-=(i.se);
            }
            else{
                if(2==i.se) nxt0=max(nxt0,i.fi);
            }
        }
        if(km==1){
            if(!w[1].empty()){
                if(2*nxt0>w[1].back()){
                    cnt++;
                    // cout<<w[1].back()<<endl;
                    // // cout<<"! 1"<<endl;
                    // cout<<nxt0<<' '<<w[1].back()<<endl;
                    // fr1(i,1,n) cout<<2-type[i]<<' ';
                    // cout<<endl;
                }
            }
        }
        else if(km==0){
            if(w[1].size()>=2){
                // cout<<2*nxt0<<' '<<w[1][w[1].size()-1]+w[1][w[1].size()-2]<<endl;
                if(2*nxt0>1ll*w[1][w[1].size()-1]+w[1][w[1].size()-2]){
                    cnt++;
                    // // cout<<"! 0"<<endl;
                    // cout<<nxt0<<' '<<w[1][w[1].size()-2]<<endl;
                    // fr1(i,1,n) cout<<2-type[i]<<' ';
                    // cout<<endl;
                }
            }
        }
    }
    cout<<(1<<n)-cnt<<endl;
}
#define shun cute
int main(){
#ifdef shun
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
#endif
    ios::sync_with_stdio(false);    
    cin>>c>>tc;
    while(tc--) solve();
    return 0;
}
/*
All for Zhang Junhao.

冷静。冷静。冷静。冷静。
没有P的做法就观察问题的性质
要多画
记住，考到13:00
一定要记得思路的回溯性，想到很重要的点要写下来
一定要想清楚。无法证明就暴力验证

愿原力和爱与我同在
无论你是谁，或者成为谁，你的朋友都始终在你的身边。

今天的电脑有intelligense，好评。

还有一些想说的，不过还是等到考试快结束的时候，尘埃落定的时候，有时间再写吧。
*/