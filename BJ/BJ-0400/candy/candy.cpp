#include <bits/stdc++.h>
using namespace std;

const int NR = 1e5 + 10;
int n;
long long m;
struct node
{
    int val, id, typ;
    bool operator <(const node &p) const
    {
        if(val != p.val) return val > p.val;
        return id < p.id;
    }
};
priority_queue <node> q;
struct candy
{
    int x, y, id;
};
candy a[NR];

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> m;
    int minn = 2147483647, mpos = -1;
    for(int i = 1; i <= n; i++)
    {
        cin >> a[i].x >> a[i].y;
        a[i].id = i;
        if(minn > a[i].x + a[i].y)
        {
            minn = a[i].x + a[i].y;
            mpos = i;
        }
        else if(minn == a[i].x + a[i].y && a[i].x < a[mpos].x)
        {
            mpos = i;
        }
        q.push((node){a[i].x, i, 0});
    }
    long long cst = 0, cnt = 0;
    bool vis = 0;
    long long finans = 0;
    finans = max(finans, cnt + (m - cst) / minn * 2 + ((m - cst) % minn > min((!q.empty() ? q.top().val : 2147483647), (vis ? a[mpos].y : a[mpos].x))));
    //cout << "tst " << minn << " " << mpos << " " << a[mpos].x << " " << a[mpos].y << '\n';
    while(1)
    {
        auto u = q.top();
        q.pop();
        if((u.id == mpos && u.typ == 1)) break;
        if(u.id == mpos) vis = 1;
        //cout << "NET " << u.val << "\n";
        cst += u.val;
        cnt++;
        if(cst > m)
        {
            cnt--;
            break;
        }
        if(u.typ) ;
        else q.push((node){a[u.id].y, u.id, 1});
        finans = max(finans, cnt + (m - cst) / minn * 2 + ((m - cst) % minn > min((!q.empty() ? q.top().val : 2147483647), (vis ? a[mpos].y : a[mpos].x))));
    
    }
    if(cst > m)
    {
        cout << cnt << "\n";
        return 0;
    }
    if(q.top().id == mpos) q.pop();
    if(q.top().id == mpos) q.pop();
    //cout << cnt + (m - cst) / minn * 2 + ((m - cst) % minn > min((!q.empty() ? q.top().val : 2147483647), (vis ? a[mpos].y : a[mpos].x))) << '\n';
    cout << finans << '\n';
    return 0;
}