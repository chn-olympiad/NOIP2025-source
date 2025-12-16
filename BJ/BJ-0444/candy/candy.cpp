#include <iostream>
#include <algorithm>
using namespace std;
constexpr int N=1e5+3;
typedef long long ll;
struct Candy
{
    int x,y;
    bool operator<(const Candy &other)
    {
        return x<other.x;
    }
    int total()
    {
        return x+y;
    }
} a[N];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    ll m;
    cin>>n>>m;
    for (int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
    }
    sort(a+1,a+1+n);
    ll mintotal=2147483647,mintotal_at=-1;
    for (int i=1;i<=n;i++)
    {
        if (a[i].total()<mintotal)
        {
            mintotal=a[i].total();
            mintotal_at=i;
        }
    }
    ll cnt=0;
    ll ans=m/mintotal*2;
    for (int i=1;i<=n;i++)
    {
        //cout<<"choose "<<a[i].x<<'\n';

        m-=a[i].x;
        cnt++;
        if (m<0) break;
        //cout<<"choose huge "<<mintotal<<" for "<<m/mintotal<<'\n';
        //cout<<"left: "<<m%mintotal<<'\n';
        //cout<<"ans="<<cnt+m/mintotal*2<<'\n';
        ans=max(ans,cnt+m/mintotal*2);
    }
    /*
    cout<<"choose huge "<<mintotal<<" for "<<m/mintotal<<'\n';
    cout<<"left: "<<m%mintotal<<'\n';
    cout<<cnt+m/mintotal*2;
    */
    cout<<ans;
}
