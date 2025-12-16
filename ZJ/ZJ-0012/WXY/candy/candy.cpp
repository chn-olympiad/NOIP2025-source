/*
花三分钟的时间稍微写一个游记/退役记吧

确实是爆炸了

根本不会做t3，t2也只会口胡

民意当然一定是AK了，毕竟是noip，不会有民意作不出来的题目

这场noip感觉比平常的模拟赛还要难阿

可能是昨天晚上没睡好导致的

希望大家都可以顺利进省队

我就到此为止了

文化课怎么学呢？我问我自己。

//freopen
//freopen
//freopen
//freopen
//freopen
//freopen

最后一次进一个迷惑行为大赏吧

froepen

这么说我t2不会做是不是真的被草木诅咒了？？？

唐十二草木

关注洛谷用户zzzcr谢谢喵！！！
关注洛谷用户zzzcr谢谢喵！！！
关注洛谷用户zzzcr谢谢喵！！！
关注洛谷用户zzzcr谢谢喵！！！
关注洛谷用户zzzcr谢谢喵！！！
关注洛谷用户zzzcr谢谢喵！！！
*/


#include<bits/stdc++.h>
#define int ll
using namespace std;

#define file(a) freopen(#a".in","r",stdin),freopen(#a".out","w",stdout)
#define pb push_back
#define eb emplace_back
#define mkp make_pair
#define fi first
#define se second
#define all(a) (a).begin(),(a).end()

using ll=long long;
using pii=pair<int,int>;
using vi=vector<int>;
using i128=__int128;
using vpi=vector<pii>;

template<typename A,typename B>
bool chkmin(A&x,const B&y){return y<x?(x=y,1):0;}
template<typename A,typename B>
bool chkmax(A&x,const B&y){return x<y?(x=y,1):0;}

void solve(){
    int n,m;
    cin>>n>>m;
    vpi a(n);
    for(int i=0;i<n;i++)cin>>a[i].fi>>a[i].se;
    sort(all(a));
    int czj=1e18;
    for(int i=0;i<n;i++)chkmin(czj,a[i].fi+a[i].se);
    int ans=m/czj*2;
    for(int i=0;i<n;i++){
        m-=a[i].fi;
        if(m<0)break;
        chkmax(ans,m/czj*2+i+1);
    }
    cout<<ans<<'\n';
}

signed main(){
    file(candy);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int T=1;
    // cin>>T;
    while(T--)solve();
    return 0;
}