#include<bits/stdc++.h>
#define pi pair<int,int>
#define pl pair<long long,long long>
#define fi first
#define se second
using namespace std;
const int N=100005;
long long n,m,ans=0,sum;
pl a[N];
bool cmp(pi a,pi b)
{
    if(a.fi+a.se==b.fi+b.se)
    {
        return a.fi<b.fi;
    }
    return a.fi+a.se<b.fi+b.se;
}
vector<long long>sma;
//there is only one type of candy that we might buy many times
//the smallest sum can be bought many times, the others can be only bought once or less
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++)
    {
        scanf("%lld%lld",&a[i].fi,&a[i].se);
    }
    sort(a+1,a+1+n,cmp);
    //cout<<a[1].fi<<' '<<a[1].se<<'\n';
    for(int i=1;i<=n;i++)
    {
        sma.push_back(a[i].fi);
    }
    sort(sma.begin(),sma.end());
    /*for(int x:sma)
    {
        cout<<x<<' ';
    }*/
    long long tmp=m/(a[1].fi+a[1].se);
    ans=tmp+tmp;
    if(1ll*tmp*(a[1].fi+a[1].se)+a[1].fi<=m)
    {
        ans++;
    }
    for(int i=0;i<sma.size();i++)
    {
        sum+=sma[i];
        if(sum>m)
        {
            break;
        }
        tmp=(m-sum)/(a[1].fi+a[1].se);
        long long res=tmp+tmp+i+1;
        ans=max(ans,res);
    }
    printf("%lld",ans);
    return 0;
}
