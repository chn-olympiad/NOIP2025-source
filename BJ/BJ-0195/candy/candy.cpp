#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m,ans=0;
struct can{
    ll x,y,v;
}c[100100];
bool s(can a,can b)
{
    if(a.v < b.v) return true;
    else return false;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%ld%ld",&n,&m);
    for(int i=0 ; i<n ; i++)
    {
        scanf("%ld%ld",&c[i].x,&c[i].y);
        c[i].v=c[i].x+c[i].y;
    }
    sort(c,c+n,s);
    for(int i=1 ; i<n ; i++)
    {
        if(c[i].x*2 <= c[0].v)
        {
            m-=c[i].x;
            ans++;
        }
    }
    ans+=(m/c[0].v)*2;
    //cout << m << endl;
    m-=(m/c[0].v)*c[0].v;
   // cout << m << endl;
    if(m - c[0].x >= 0) ans++;
    printf("%ld",ans);
    return 0;
}
