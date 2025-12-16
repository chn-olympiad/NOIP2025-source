#include<bits/stdc++.h>
#define int long long
using namespace std;

const int maxn = 1e5 + 10;
struct node{int val,cnt;}a[maxn << 1],tmp[maxn];
bool operator<(const node a,const node b){return a.val * b.cnt < b.val * a.cnt;}
priority_queue<int> pq;
bool vis[maxn];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    int n,m,tot = 0;cin >> n >> m;
    for(int i = 1;i <= n;i++)
    {
        int x,y;cin >> x >> y;
        a[++tot] = {x,1};a[++tot] = {x + y,2};
        tmp[i] = {x + y,2};
    }
    sort(a + 1,a + tot + 1);
    int ans = 0,cnt = 0,i = 1;
    for(i = 1;i <= tot;i++)
    {
        if(a[i].cnt == 2){cnt += (m - ans) / a[i].val * 2;ans += (m - ans) / a[i].val * a[i].val;break;}
        ans += a[i].val;cnt++;pq.push(a[i].val);
    }
    if(a[i + 1].val <= m - ans)ans += a[i + 1].val,cnt += a[i + 1].cnt,i++;
    if(a[i].cnt == 1)pq.push(a[i].val);
    sort(tmp + 1,tmp + n + 1);
    for(int i = 1;i <= n;i++)
    {
        if(pq.empty())break;
        while(!pq.empty() && ans + tmp[i].val - pq.top() <= m)ans += tmp[i].val - pq.top(),cnt++,pq.pop();
    }
    cout << cnt;
    return 0;
}
