#include <bits/stdc++.h>
#define ll long long
#define fir first
#define sec second
#define pb push_back
#define mp make_pair
#define endl "\n"
using namespace std;
ll n,m,ans,tmp,res,res1,res2;
struct node
{
    ll xi,yi,idx;
    bool operator <(const node&y) const
    {
        return (xi+yi)<(y.xi+y.yi);
    }
}a[100005];
struct node1
{
    ll xi,idx;
    bool operator <(const node1&y) const
    {
        return (xi)<(y.xi);
    }
}b[100005];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].xi>>a[i].yi;
        a[i].idx=i;
        b[i].xi=a[i].xi;
        b[i].idx=i;
    }
    sort(a+1,a+1+n);
    sort(b+1,b+1+n);
    tmp=m;
    res1=0;
    for(int i=0;i<=n;i++)
    {
        if(b[i].idx==a[1].idx) continue;
        if(tmp>=b[i].xi&&i!=0)
        {
            tmp-=b[i].xi;
            res1++;
        }
        res=tmp/(a[1].xi+a[1].yi);
        res2=res*2;
        if(tmp-res*(a[1].xi+a[1].yi)>=a[1].xi) res2++;
        ans=max(ans,res2+res1);
    }
    cout<<ans<<endl;
    return 0;
}