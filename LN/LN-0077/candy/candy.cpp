#include<bits/stdc++.h>
using namespace std;
struct wal{
    long long x;
    long long y;
}a[100040];
bool cmp(wal t,wal s)
{
    return t.x+t.y<s.x+s.y;
}
long long b[100040];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,ai=1,bi=1;
    long long m,sum=0,o,p;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>o>>p;
        a[ai].x=o;
        a[ai].y=p;
        b[bi]=o*2;
        ai++,bi++;
    }
    sort(a+1,a+ai,cmp);
    sort(b+1,b+bi);
    n=bi;
    sort(b+1,b+bi);
    sort(a+1,a+ai,cmp);
    bi=1,ai=1;
    while(true)
    {
        while(a[ai].x+a[ai].y>b[bi] && bi<n && ai<n)
        {
            if(m>=(b[bi]/2))
            {
                m-=(b[bi]/2);
                bi++;
                sum++;
            }
            else
            {
                break;
            }
        }
        if(m/(a[ai].x+a[ai].y)==0)
        {
            break;
        }
        sum+=m/(a[ai].x+a[ai].y)*2;
        m%=(a[ai].x+a[ai].y);
        if(a[ai].y<=(b[bi]/2) && m>=a[ai].y)
        {
            m-=a[ai].y;
            sum++;
        }
        ai++;
    }
    while(bi<n)
    {
        if(m>=(b[bi]/2))
        {
            m-=(b[bi]/2);
            bi++;
            sum++;
        }
        else
        {
            break;
        }
    }
    cout<<sum;
    return 0;
}
