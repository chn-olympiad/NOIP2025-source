#include<bits/stdc++.h>
using namespace std;
#define rd(i,n) for(int i=0;i<n;i++)
#define rp(i,n) for(int i=1;i<=n;i++)
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define per(i,a,b) for(int i=b;i>=a;i--)
#define vt vector
#define pb push_back
typedef long long ll;
typedef long double ld;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
const int N=100005;
ll n,m,x[N],y[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    rp(i,n)cin>>x[i]>>y[i];
    rp(i,n)y[i]+=x[i];
    sort(x+1,x+1+n);
    sort(y+1,y+1+n);
    ll sum=0,ans=0;
    rep(i,0,n){
        sum+=x[i];
        if(sum>m)break;
        ans=max(ans,i+((m-sum)/y[1])*2);
    }
    cout<<ans<<'\n';
    return 0;
}
// g++ candy.cpp -o candy -O2 -std=c++14 -static
/*

直到今天有闲心在 NOI Linux 打中文
我的 CSP-NOI 系列赛事生涯从 CSP-J2020 开始于南航 6C 考场 076 号机器
NOIP2025 结束于南航 6C 考场 076 号机器

可惜原本的 076 已经损坏，就像那时候的我已经回不来了一样
已经不记得那时的我因何而来
因此甚至说不出一句再见

2025.11.29
星界潮汐
或者作为一个 OIer：jucason_xu / MarineReptile

最后一场比赛遭遇了好多
来不及记下来了啊
最后的遗憾了把
*/