#include <algorithm>
#include <fstream>
#include <vector>
#include <string>
#include <bitset>
#include <array>
#include <set>
#include <map>

using namespace std;

#define fori(i,a,b) for(int i=(a);i<=(b);i++)
#define fori0(i,a,b) for(int i=(a);i<(b);i++)
#define ford(i,a,b) for(int i=(a);i>=(b);i--)
#define rgall(a) (a).begin(),(a).end()
#define rgany(a,l,r) (a).begin()+(l),(a).begin()+(r)
#define rgcnt(a,n) rgany(a,0,n)
#define rgo1(a,n) rgany(a,1,n+1)
#define fr first
#define sc second

typedef long long ll;

ifstream cin("candy.in");
ofstream cout("candy.out");

array<ll,100001> va;

int main()
{
    ios::sync_with_stdio(false);
    int n;
    ll ab=1e18,ans=0,m;
    cin>>n>>m;
    fori(i,1,n)
    {
        ll a,b;
        cin>>a>>b;
        ab=min(ab,a+b),va[i]=a;
    }
    sort(rgo1(va,n));
    ans=m/ab*2;
    fori(i,1,n)
        m-=va[i],ans=max(ans,m/ab*2+i);
    cout<<ans<<'\n';
    return 0;
}