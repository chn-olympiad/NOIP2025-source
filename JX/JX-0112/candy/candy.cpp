#include<iostream>
#include<cstdio>
#include<algorithm>
#include<queue>
#include<cmath>
using namespace std;
const int MAX = 1e6+10;
typedef long long ll;
struct ST
{
    ll x,y,val,cnt=1;
    void calc()
    {
        if(cnt&1) val=x;
        else val=y;
    }
    bool operator< (const ST& s) const
    {
        if(val!=s.val)
            return val>s.val;
        else return abs(x-y)<abs(s.x-s.y);
    }
}s[MAX];
ll n,m;
priority_queue<ST> Q;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld %lld",&n,&m);
    for(int i=1;i<=n;i++)
        scanf("%lld %lld",&s[i].x,&s[i].y);
    for(int i=1;i<=n;i++)
    {
        s[i].calc();
        Q.push(s[i]);
    }
    ll ans=0;
    while(m>0)
    {
        ST tmp=Q.top();Q.pop();
        tmp.calc();
        if(m>=tmp.val) ans++;
        m-=tmp.val;
        tmp.cnt++;tmp.calc();
        Q.push(tmp);
    }
    printf("%lld\n",ans);
    fclose(stdin);
    fclose(stdout);
    return 0;
}
