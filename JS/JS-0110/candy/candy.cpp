#include <bits/stdc++.h>
using namespace std;
const int N = 100005;
long long n,m;
long long minn = LLONG_MAX;
long long a[N],b[N];
long long x,y,pmin,amin,bmin;
long long ans;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for (int i = 1;i <= n;i++)
    {
        cin >> a[i] >> b[i];
        if (a[i] + b[i] < minn || (a[i] + b[i] == minn && bmin < a[i]))
        {
            minn = a[i] + b[i];
            amin = a[i];bmin = b[i];
            //a[i] = LLONG_MAX;
            //cout << "  " << amin << " " << bmin << endl;
        }
    }


    //cout << minn << endl;
    sort(a+1,a+n+1);
    int p = 1;
    while(m >= a[p] && a[p]*2<=minn)
    {
        if (p > n)
            break;
        m -= a[p];
        ans++;
        //cout << " " << a[p] << endl;
        p++;
    }
    if (p == n+1 || a[p] > amin)//买到了
    {
        if (m >= bmin)
        {
            m -= bmin;
            ans++;
        }
    }
    //cout << a[p] << endl;
    //cout << "  " << m << endl;
    x = m/minn;
    m -= x*minn;
    while(m + a[p-1] >= minn)
    {
        ans++;
        m = m + a[p-1] - minn;
        p--;
    }
    if (m%minn >= amin)
    {
        ans++;
    }
    //cout << " " << x << " " << m%minn << endl;
    ans += x*2;
    cout << ans;
    return 0;
}
