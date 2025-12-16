#include<bits/stdc++.h>
using namespace std;
const int MAXN = 1e5+5;
struct p
{
    long long x;
    int i;
} x[MAXN];
long long y[MAXN];
bool cmp(p x,p y){return x.x < y.x;}

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,k = 0;
    long long m,minn = 1e18;
    cin >> n >> m;
    for(int i = 1;i <= n;i++)
    {
        cin >> x[i].x >> y[i];
        if(x[i].x+y[i] < minn)
        {
            minn = x[i].x+y[i];
            k = i;
        }
        x[i].i = i;
    }
    sort(x+1,x+n+1,cmp);
    long long cnt = 0;
    bool flag = 0;
    int last = 0;
    for(int i = 1;i <= n;i++)
    {
        if(x[i].x+x[i-1].x >= minn) break;
        if(m < x[i].x) break;
        m -= x[i].x;
        if(x[i].i == k) flag = 1;
        cnt++;
        last = i;
    }
    if(flag && m >= y[k])
    {
        m -= y[k];
        cnt++;
    }
    cnt += m/minn*2;
    m %= minn;
    //cout << m << " " << cnt << endl;
    if(m+x[last].x >= minn) cnt++;
    else if(m >= minn-y[k]) cnt++;
    cout << cnt;
    return 0;
}
