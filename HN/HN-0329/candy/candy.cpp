#include <iostream>
#include <algorithm>
#include <cmath>
#define int long long
using namespace std;
int n,m,q,minn2 = 2e18,ans,a,b,cnt,sum,e[200005];
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i = 1;i <= n;i ++)
    {
        cin >> a >> b;e[i] = a;
        minn2 = min(minn2,a + b);
    }
    sort(e + 1,e + n + 1);
    ans = m / minn2 * 2;
    for(int i = 1;i <= n;i ++)
    {
        sum += e[i];
        if(sum <= m)ans = max(ans,i + (m - sum) / minn2 * 2);
    }
    cout << ans;
}
//gantanhaonoip@Nov29,2025:dream
/*
ImposterAnYu.cpp
#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;
int n,m,q,a[200005];
struct node
{
    int ze,ye,sum,add;
}tr[800005];
void pushup(int x)
{
    tr[x].sum = tr[x * 2 + 1].sum + tr[x * 2 + 2].sum;
}
void pushdown(int x)
{
    if(tr[x].add)
    {
        tr[x * 2 + 1].sum += (tr[x * 2 + 1].ye - tr[x * 2 + 1].ze + 1) * tr[x].add;
        tr[x * 2 + 2].sum += (tr[x * 2 + 2].ye - tr[x * 2 + 2].ze + 1) * tr[x].add;
        tr[x * 2 + 1].add += tr[x].add,tr[x * 2 + 2].add += tr[x].add;
        tr[x].add = 0;
    }
}
void build(int x,int l,int r)
{
    tr[x] = {l,r,a[l],0};
    if(l == r)return ;
    int mid = (l + r) >> 1;
    build(x * 2 + 1,l,mid);
    build(x * 2 + 2,mid + 1,r);
    pushup(x);
}
void update(int x,int l,int r,int k)
{
    pushdown(x);
    if(l <= tr[x].ze && tr[x].ye <= r)
    {
        tr[x].sum += (tr[x].ye - tr[x].ze + 1) * k;
        tr[x].add += k;
        return ;
    }
    int mid = (tr[x].ze + tr[x].ye) >> 1;
    if(l <= mid)update(x * 2 + 1,l,min(r,mid),k);
    if(r > mid)update(x * 2 + 2,max(l,mid + 1),r,k);
    pushup(x);
}
int query(int x,int l,int r)
{
    pushdown(x);
    if(l <= tr[x].ze && tr[x].ye <= r)return tr[x].sum;
    int mid = (tr[x].ze + tr[x].ye) >> 1,sum = 0;

}
string s;
int main()
{
    freopen("114514.out","w",stdout);
    cin >> n >> m >> q;
    for(int i = 1;i <= n;i++)
        for(int j = 1;j <= m;j ++)
            for(int k = 1;k <= q;k ++)cerr << "I must AK NOIP\n";
}*/

/*
我常常追忆过去。

生命瞬间定格在脑海：

....

....

我该在哪里停留？我问我自己。
*/


/*
我常常被过去追忆。

脑海瞬间定格在过去：

....

....

停留该在我的哪里？自己吓自己。
*/
