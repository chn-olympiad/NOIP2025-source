#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,ans,p = 1,minm;
ll MAXN = 1e9;
struct candy1
{
    ll x,y;
}c1[1000005];
struct candy
{
    ll x,y;
    bool xy;
    ll now;
}c[1000005];
ll a[1000005];
bool cmp(candy a,candy b)
{
    return a.now < b.now; 
}
bool cmp1(long long a,long long b)
{
    return a < b;
}
ll minn = MAXN,minx,miny;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> n >> m;
    for(int i = 1;i <= n;i ++)
    {

        cin >> c1[i].x >> c1[i].y;
        a[i] = c1[i].x;
        minn = min(minn,c1[i].x + c1[i].y);
    }
    ll sum,minx = MAXN;
    for(int i = 1;i <= n;i ++)
    {
        if(c1[i].x + c1[i].y == minn)
        {
            sum ++;
            a[i] = MAXN;
            c[sum].x = c1[i].x;
            c[sum].y = c1[i].y;
            c[sum].now = c1[i].x;
            
        }
    }
    sort(a + 1,a + n + 1,cmp1);
    int fin = -1;
    for(int i = 1;;i ++)
    {
        ll num;
        sort(c + 1,c + sum + 1,cmp);
        num = c[1].now;
        minm = (c[1].x + c[1].y) / 2;
        bool flag = 0;
        if(a[p] <= minm)
        {
            if(m >= a[p])
            {
                m -= a[p];
                p ++;
                ans ++;
                if(m == 0) break;
                flag = 1;
            }
        }
        if(m >= num)
        {
            m -= num;
            ans ++;
            if(m == 0) break;
            flag = 1;
        }
        if(flag == 0 && fin == -1)
        {
            fin = i + 1;
        }
        if(c[1].xy)
        {
            c[1].xy = !c[1].xy;
            c[1].now = c[1].x;
        }
        else
        {
            c[1].xy = !c[1].xy;
            c[1].now = c[1].y;
        }
        if(i == fin)
            break;
    }
    cout << ans;
    fclose(stdin);
    fclose(stdout);
    return 0;
}