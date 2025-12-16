#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
mt19937 rnd(random_device{}());
const int mod=998244353,inf=0x3f3f3f3f3f3f3f3f;
const int N=2e5+10,M=2e5+10;
int n,m;
vector<int>v1,v2;
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n>> m;
    int cost=inf;
    for ( int i = 1 ; i <= n ; i++ )
    {
        int x,y;cin >> x >> y;
        v1.push_back(x);
        cost=min(cost,x+y);
    }
    sort(v1.begin(),v1.end());
    int ans=m/cost*2,sum=0,cnt=0;
    for ( auto x:v1 )
    {
        sum+=x;cnt++;
        if(m<sum)break;
        ans=max(ans,(m-sum)/cost*2+cnt);
    }
    cout << ans << endl;
    return 0;
}
//!noip@Nov29,2025:dream
/*
考虑按照 (x,1) (x+y,2) 绑起来一起按性价比贪
可能需要反悔，当且仅当 x+m>x1+y1
while 反悔即可。

试着证明取 x+y 时一定是优的，如果 x+y 不优则显然至少有一个 x 的性价比高于 x+y
但是如果这样显然会在之前取，所以之可能从 x 向 x+y 反悔

09:17 solved

10:23 我在干什么
1 10
10 5

如果反悔完了还有钱你就要买  val=1 的。
会不会反悔买 val=2 收益不如再买 val=1?
能这样当且仅当剩下的钱能再买两个 val=1。如果这样则至少有一个的性价比高于 val=2，在贪心时会优先考虑。

欸不是直接只保留一个 val=2 然后枚举买多少个 val=1 就行了吗？？？
*/
/*
./a.out < candy1.in > candy.out
diff candy.out candy1.ans
./a.out < candy2.in > candy.out
diff candy.out candy2.ans
./a.out < candy3.in > candy.out
diff candy.out candy3.ans
./a.out < candy4.in > candy.out
diff candy.out candy4.ans
./a.out < candy5.in > candy.out
diff candy.out candy5.ans
./a.out < candy6.in > candy.out
diff candy.out candy6.ans
./a.out < candy7.in > candy.out
diff candy.out candy7.ans

感觉自己这 40min 像个若之一样。
*/