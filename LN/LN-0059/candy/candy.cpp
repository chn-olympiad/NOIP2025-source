#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;

struct cand
{
    long long x,y;

}a[N];

bool cmp1(cand u,cand v)
{
    return u.x+u.y<v.x+v.y;
}

bool cmp2(cand u,cand v)
{
    return u.x<v.x;
}



int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    long long m;
    cin>>n>>m;

    for(int i = 1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
    }


    stable_sort(a+1,a+1+n,cmp1);
    stable_sort(a+2,a+1+n,cmp2);
    long long idx = 1,ans = 0,mx,mi,ac;
    bool f = 0;
    if(a[1].x>a[1].y)
    {
        mx = a[1].x;
        mi = a[1].y;
        f = 1;
    }
    else
    {
        mi = a[1].x;
        mx = a[1].y;

    }
    for(int i = 2;i<=n;i++)

    {


        if((mx-a[i].x>=a[i].x-mi && !(f)) || (f && mx-a[i].x>a[i].x-mi))
        {
            ans++;
            m-=a[i].x;
            idx = i;
        }

    }

    if(m<a[1].x+a[1].y)
    {
        if(m>=a[1].x) ans++;
         while(m>=a[idx].x)
        {
            m-=a[idx].x;
            ans++;
            idx++;
        }
    }
    else
    {
        long long cnt = m/(mx+mi);
        ans+=cnt*2;
        m%=(mx+mi);
        if(m>=a[1].x) ans++;
        while(m>=a[idx].x)
        {
            m-=a[idx].x;
            ans++;
            idx++;
        }
    }
    cout<<ans;

    return 0;
}
