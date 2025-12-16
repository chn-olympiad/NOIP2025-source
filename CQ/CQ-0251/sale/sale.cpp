#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
mt19937 rnd(random_device{}());
const int mod=998244353,inf=0x3f3f3f3f3f3f3f3f;
const int N=5e3+10,M=2e5+10;
int c,T;
int a[N],n,m;
int fp(int x,int p)
{
    int ans=1;
    while(p)
    {
        if(p&1)ans=ans*x%mod;
        x=x*x%mod;p>>=1;
    }return ans;
}
int jc[N],invj[N];
void init()
{
    jc[0]=1;int n=5e3;
    for ( int i = 1 ; i <= n ; i++ )jc[i]=jc[i-1]*i%mod;
    invj[n]=fp(jc[n],mod-2);
    for ( int i = n ; i >= 1 ; i-- )invj[i-1]=invj[i]*i%mod;
}
int C(int n,int m)
{
    if(n<0||m<0||n<m)return 0;
    return jc[n]*invj[m]%mod*invj[n-m]%mod;
}
struct info{
    int val,cost;
};vector<info>vec;
int cmp(info p,info q){return p.val*q.cost>q.val*p.cost;}
int f[N<<1];
int getans()
{
    for ( int i = 0 ; i <= m ; i++ )f[i]=0;
    f[0]=0;
    for ( auto x:vec )
    {
        for ( int j = m ; j >= x.cost ; j-- )
            f[j]=max(f[j],f[j-x.cost]+x.val);
    }
    int ans=0;
    for ( int i = 0 ; i <= m ; i++ )ans=max(ans,f[i]);
    return ans;
}
void solve()
{
    cin >> n >> m;
    for ( int i = 1 ; i <= n ; i++ )cin >> a[i];
    sort(a+1,a+1+n);reverse(a+1,a+1+n);
    if(m==2*n-1||c==18)return cout << fp(2,n) << endl,void();
    if(m==2)
    {
        int ans=fp(2,n-1);
        for ( int i = 2 ; i <= n ; i++ )
        for ( int j = i+1 ; j <= n ; j++ )
            if(a[i]*2<=a[1])ans+=fp(2,n-j);
            else if(a[i]+a[j]>=a[1])ans+=fp(2,n-j);
        for ( int i = 2 ; i <= n ; i++ )if(a[i]*2<=a[1])ans++;
        ans++;
        cout << ans%mod << endl;
        return;
    }
    int ans=0;
    for ( int i = 0 ; i < (1ll<<n) ; i++ )
    {
        vec.clear();
        for ( int j = 1 ; j <= n ; j++ )
            if((i>>j-1)&1)vec.push_back({a[j],1});
            else vec.push_back({a[j],2});
        sort(vec.begin(),vec.end(),cmp);
        int res=0,cost=m;
        for ( auto x:vec )if(x.cost<=cost)cost-=x.cost,res+=x.val;
        // cerr << i << " " << res << " " << getans() << endl;
        if(res==getans())ans++;
    }
    cout << ans%mod << endl;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> T;init();
    while(T--)solve();
    return 0;
}
//!noip@Nov29,2025:dream
/*
神人题面。
人话：按性价比贪心能够达到最优解的定价方案数。

先考虑部分分。m=2n-1 意味着除了定价全 2 否则都能买光。而定价全 2 贪心又是显然对的 ans=2^n
B 性质意思是两颗糖果的原价必然高于一颗糖果的原价。
注意到贪心不对当且仅当两颗 cost=1 的糖果价值小于一颗 cost=2 的并且有一个 cost=1 的性价比比 cost=2 的高
于是 B 性质是 $2^n$
A 性质更是随便搞，ans=$2^n$

哦 B 性质不是 $2^n$ 吗

哦观察样例发现不只有这一种情况贪心不合法。只剩下一个 cost1 并且剩余 m=2 的时候就可能炸。
没什么头绪啊

什么情况下贪心是对的？
按照性价比贪能把钱花完并且中间不跳过东西（即按照性价比排序后前半买后半不买）
按照性价比贪钱花不完但是前面没选 1 或者价值最低的 1 的价值比剩下的价值最高的物品价值大（等于也行）

根据 T1 做法，直接贪买不起性价比最高就跑路。要反悔当且仅当 m=1&&val1<val2
T1 做法假了。

m=2 部分，如果 maxval 的 cost=1 则显然合法。
否则以 maxval/2 为界，如果左边没有 1 则合法
如果左边有 2+ 个 1 也合法
如果左边一个右边最大的 1 与左边的 1 加起来没有 maxval 不合法。

现在会 $2^n$(tc 1~5)+(m=2n-1)(tc16)+(A)(tc18)+(m=2)(tc 7 8 9,14 15)
共计 12 个点。

10:53 我觉得我需要先写后两道题的部分分。
11:34 写完了后两题的部分分，共计 62。
剩下的 1.5h 必然是与这题举行大战。

先考虑 B 性质。此时不合法一定是剩了一块钱。然后存在收益>某个 cost=1 的没被选中的。
先枚举这个 cost=1，设位置为 p，值为 v1。没被选中必然优先级在 v1 之后。我们钦定这个一定是优先级最大的未被选中的 cost=2
并且 p 之后的 cost 均要 =2，否则还是能买东西的。
设从 l 开始如果 cost=2 则优先级小于 p，则设 p2 为这个 cost=2 的位置，[l,p2-1] 都是 1。
如果不是 1 则 p2 还能前移。

l 以前的东西都要买，[p2+1,p1] 中的 1 都要买。
那我的决策空间落在 [1,l-1] 有多少个 cost=1 而 [p2+1,p1-1] 中有多少个 cost=1。
直接枚举 [1,l-1]or[p2+1,p1] 中多少个 cost=1，是一个组合数。并且解出我想要剩一块钱需要买几个 2，这些都在 [1,l-1] 里。
[l,p2-1],p2,p1,[p1+1,n] 都是固定的。那么不合法的情况可以计算。

首先要枚举 p1，然后要在 [l,p1-1] 内枚举 p2，然后再枚举 [1,l-1]or[p2+1,p1-1] 中有几个 1。
是一个 $n^3$。多了 3 个点。

麻了现在 12:00 毫无头绪。

然后就要考虑 v11+v12<v2 的情况了。此时 v11>v2/2>v12 并且拿到 v2 时只剩一块钱了。
[p11+1,p12-1] cost=2，还是设 l 开始 cost=2 优先级没 p11 大。
[l,p2-1] cost=1,[p2,p11-1] cost=2
决策是 [1,p2-1] 选完跳过 [p2,p11-1] 选 p11 跳过 [p11+1,p12-1] 选 p12 然后没钱了，p12 之后放什么都行。
发现枚举完 p11,p12,p2 之后 [1,p12] 是什么都固定了。剩下的随便放。也是 n^3。

[1,16]+18 = 17*4=68，很多了。
12:15 能赢吗。
12:36 整个甲烷了。赶紧写那 12 个点吧。
*/
/*
./a.out < sale1.in > sale.out 
diff sale.out sale1.ans
./a.out < sale2.in > sale.out 
diff sale.out sale2.ans
./a.out < sale3.in > sale.out 
diff sale.out sale3.ans
*/