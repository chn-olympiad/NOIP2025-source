#include <iostream>
#include <cstdio>
#include <algorithm>
#include <string>
#define fin freopen("candy.in","r",stdin);
#define fout freopen("candy.out","w",stdout);
using namespace std;
typedef long long lli;
int n;
lli m,ans,possans;
int a[100005],b[100005];
int cheap,cprice,minp,maxp;
int mustbuy[100005],mustbuys,maybe[100005],maybes,notbuy[100005],notbuys;
bool buy_first()
{
    for(int i=1;i<=mustbuys;i++)
    {
        if(m<mustbuy[i])
            return 0;
        m-=mustbuy[i];
        ans++;
    }
    return (m>0);
}
lli buy_cheap(lli x)
{
    lli buynum=x/(minp+maxp);
    x-=buynum*(minp+maxp);
    return buynum*2+(x>=a[cheap]?1:0);
}
int main()
{
    fin
    fout
    cin >> n >> m;
    for(int i=1;i<=n;i++)
        cin >> a[i] >> b[i];
    for(int i=1;i<=n;i++)
        if(cheap==0 || a[i]+b[i]<cprice)
        {
            cheap=i;
            cprice=a[i]+b[i];
        }
    minp=min(a[cheap],b[cheap]),maxp=max(a[cheap],b[cheap]);
    for(int i=1;i<=n;i++)
    {
        if(i==cheap)
            continue;
        if(a[i]<=minp)
            mustbuy[++mustbuys]=a[i];
        else if(a[i]>=maxp)
            notbuy[++notbuys]=a[i];
        else
            maybe[++maybes]=a[i];
    }
    sort(mustbuy+1,mustbuy+mustbuys+1);
    sort(notbuy+1,notbuy+notbuys+1);
    sort(maybe+1,maybe+maybes+1);
    /*
    cout << "already bought " << ans << " candies, have " << m << " dollars left.\n";
    cout << "candies must buy:\n";
    for(int i=1;i<=mustbuys;i++)
        cout << mustbuy[i] << ' ';
    cout << endl;
    cout << "candies maybe buy:\n";
    for(int i=1;i<=maybes;i++)
        cout << maybe[i] << ' ';
    cout << "\ncheapest candy: " << minp << ' ' << maxp << "\n\n";
    //*/
    if(!buy_first())
    {
        cout << ans << endl;
        return 0;
    }
    for(int i=1;i<=maybes;i+=2)
    {
        lli ansbuy=(m>=maybe[i]?1+buy_cheap(m-maybe[i]):0);
        lli ansnotbuy=buy_cheap(m);
        possans=max(possans,ans+max(ansbuy,ansnotbuy));
        if(i==maybes)
            break;
        if(m>=maybe[i]+maybe[i+1] && maybe[i]+maybe[i+1]<=minp+maxp)
        {
            m-=maybe[i]+maybe[i+1];
            ans+=2;
            continue;
        }
        if(m<maybe[i])
            break;
    }
    //cout << "already bought " << ans << " candies, have " << m << " dollars left.\n";
    cout << max(possans,ans+buy_cheap(m)) << endl;
    return 0;
}
