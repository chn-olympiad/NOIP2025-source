#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN = 8010;
const int MAXM = 810;
const ll SUP = 1e18;
int T,n,m;
ll ans;

struct node
{
    int fa,dep,hgt;
    vector<int> ch;
    int val,mex;
}a[MAXN];

void init()
{
    ans = 0;
    for (int i=1;i<=n;i++)
    {
        a[i].ch.clear();
        a[i].val = 0;
        a[i].mex = 1;
    }
}

void build(int x,int dep)
{
    a[x].dep = a[x].hgt =  dep;
    for (auto i : a[x].ch)
    {
        build(i,a[x].dep+1);
        a[x].hgt = max(a[x].hgt,a[i].hgt);
    }
    if (a[x].hgt == a[x].dep) return;
    if (a[x].hgt == a[x].dep + 1)
    {
        for (int i=0;i<a[x].ch.size();i++)
        {
            int nowch = a[x].ch[i];
            a[nowch].val = i;
            if (i == 0) a[nowch].mex = 1;
            else a[nowch].mex = 0;
            a[x].val = max(a[nowch].val+1,a[x].val);
            a[x].mex = max(a[x].mex,a[x].val+1);
        }
    } else
    {
        for (int i=0;i<a[x].ch.size();i++)
        {
            int nowch = a[x].ch[i];
            a[x].mex = max(a[x].mex,a[nowch].mex+1);
        }

        for (int i=0;i<a[x].ch.size();i++)
        {
            int nowch = a[x].ch[i];
            if (a[nowch].val) continue;
            a[nowch].val = a[x].mex;
            a[x].mex ++;
            a[nowch].mex = 0;
        }
    }
    for (int i=0;i<a[x].ch.size();i++)
    {
        int nowch = a[x].ch[i];
        if (a[x].hgt == a[x].dep + 1)
        {
            a[nowch].val = i;
            if (i == 0) a[nowch].mex = 1;
            else a[nowch].mex = 0;
            a[x].val = max(a[nowch].val+1,a[x].val);
            a[x].mex = max(a[x].mex,a[x].val+1);
        } else
        {
            if (a[nowch].val) continue;
            a[nowch].val = a[x].mex;
            a[x].mex ++;
            a[nowch].mex = 0;
        }
    }
}

void solve()
{
    cin >> n >> m;
    init();
    for (int i=2;i<=n;i++)
    {
        cin >> a[i].fa;
        a[a[i].fa].ch.push_back(i);
    }
    build(1,0);
    for (int i=1;i<=n;i++)
    {
        //cout << a[i].mex << " ";
        ans += a[i].mex;
    }
    //cout << endl;
    cout << ans << endl;
}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin >> T;
    while (T--) solve();

    return 0;
}
