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
int n;
ll m;
ll x[N],y[N];
ll sum[N];
#define shun cute
int main(){
#ifdef shun
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
#endif
    ios::sync_with_stdio(false);    
    cin>>n>>m;
    fr1(i,1,n) cin>>x[i]>>y[i];
    fr1(i,1,n) sum[i]=x[i]+y[i];
    ll minn=*min_element(sum+1,sum+n+1);
    ll ans=0;
    ans+=(m/minn)*2;
    ll cnt=m/minn;
    sort(x+1,x+n+1);
    m%=minn;
    ll res=0;
    fr1(i,1,n){
        if(m<x[i]){
            res=max(res,ans);
            ll ad=(x[i]-m+minn-1)/minn;
            ad=min(ad,cnt);
            cnt-=ad;
            m+=minn*ad;
            ans-=2*ad;
        }
        if(m>=x[i]){
            m-=x[i];
            ans++;
        }
    }
    res=max(res,ans);
    cout<<res<<'\n';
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