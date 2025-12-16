#include<bits/stdc++.h>

using namespace std;

typedef long long ll;
const int N = 1e5 + 10,M = 1e3 + 10,Q = 1e4 + 10;
struct w
{
    ll x,y;
    ll sum;
}a[N];

//int s[M][M];

//int f[Q];

bool cmp(w x,w y)
{
    if(x.sum == y.sum)return x.x < y.x;
    return x.sum < y.sum;
}
bool cmp2(w x,w y)
{
    if(x.x == y.x)return x.sum < y.sum;
    return x.x < y.x;
}

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll n,m;
    scanf("%lld%lld",&n,&m);
    bool b1 = false,b2 = false;
    for(int i = 1;i <= n;i ++)
    {
        scanf("%lld%lld",&a[i].x,&a[i].y);
        a[i].sum = (a[i].x + a[i].y);
        if(a[i].x != a[i].y)
            b1 = true;
        if(a[i].x < a[i].y)
            b2 = true;
    }

    /*
    if(!b1)
    {
        sort(a + 1,a + n + 1,cmp);
        cout << (m / a[1].x) << endl;
        return 0;
    }
    if(m < 1e3 + 10 && n < 1e3 + 10)
    {
        for(int i = 1;i <= n;i ++)
            for(int j = 1;j <= m;j ++)
                s[i][j] = -1e9;
        for(int i = 1;i <= n;i ++)
        {
            int w = m / (a[i].sum);
            int ww = w * a[i].sum;
            w *= 2;
            if(ww + a[i].x <= m)
                w += 1;
            for(int j = 1;j <= w;j ++)
            {
                int now = j / 2 * a[i].sum;
                if(j % 2 == 1)
                    now += a[i].x;
                s[i][now] = j;
                //cout << now << ' ' << j << endl;
            }
        }
        for(int i = 1;i <= n;i ++)
        {
            for(int j = m;j >= 1;j --)
            {
                for(int k = j;k >= 0;k --)
                f[j] = max(f[j],f[k] + s[i][j - k]);
            }
        }
        int ans = 0;
        for(int i = 1;i <= m;i ++)
            ans = max(ans,f[i]);
        cout << ans << endl;
        return 0;
    }*/
    sort(a + 1,a + n + 1,cmp);

    ll sum = 0,w = a[1].sum / 2;
    ll summ = m / a[1].sum * a[1].sum;
    ll num = (m / a[1].sum) * 2;
    //cout << num << endl;
    ll low = a[1].sum,low1 = a[1].x,low2 = a[1].y;

    sort(a + 1,a + n + 1,cmp2);
    ll maxx = 0;
    ll last = 0;
    int i ;
    int numm = 0;
    for(i = 1;i <= n;i ++)
    {
        if(a[i].x >= low)break;
        if(last + a[i].x > low)break;
        if(a[i].x == maxx)numm ++;
        else
        maxx = max(a[i].x,maxx),numm = 1;
        if(last != 0)
        {
            last += a[i].x;
            summ = summ - low + last;
            last = 0;
        }
        else
        {
            last += a[i].x;
        }
    }
    ll lea = m - summ;
    num += ((lea / low) * 2);
    lea = lea - (lea / low) * low;
    if(low2 <= lea)
        num += 1,lea -= low2;
    if(last)
        if(last <= lea && (last != low1 || numm != 1))
        num += 1;
    cout << num << endl;
    return 0;
}
/*
3 15
1 7
2 3
3 1
*/
