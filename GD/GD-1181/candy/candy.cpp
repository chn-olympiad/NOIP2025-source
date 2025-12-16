#include <bits/stdc++.h>
#define int long long
#define loop(a,b) for (int a = 1 ; a <= b ; ++a)
using namespace std;
int a[100005][3];
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin.tie(0)->sync_with_stdio(false);
    int n,m;
    cin >> n >> m;
    a[0][1]=a[0][2]=0x7fffffffll;
    int k=0;
    loop(i,n)
    {
        cin >> a[i][1] >> a[i][2];
        if (a[i][1]+a[i][2]<a[k][1]+a[k][2]) k=i;
    }
    int t=(a[k][1]+a[k][2])/2,ans=0,t2=0;


    loop(i,n)
    {
        if (i!=k&&a[i][1]<=t&&m>=a[i][1]/*&&a[i][1]!=128*/)
        {
            m-=a[i][1];
            ans++;
            t2=max(a[i][1],t2);
        }
    }

    int ans2=m/(a[k][1]+a[k][2]),m2=m+t2;
    m-=(a[k][1]+a[k][2])*ans2;
    ans2*=2;
    if (m>=a[k][1]) ans2++,m-=a[k][1];

    int ans3=m2/(a[k][1]+a[k][2]);
    m2-=(a[k][1]+a[k][2])*ans3;
    ans3*=2;
    if (m2>=a[k][1]) ans3++,m2-=a[k][1];
    ans3--;

    cout << max(ans+ans2,ans+ans3) << endl;
    return 0;
}