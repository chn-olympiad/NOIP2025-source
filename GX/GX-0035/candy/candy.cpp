#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,mns=1e18,mnp;
struct node
{
    ll x,y;
}cd[100005];
bool cmp(node a,node b)
{
    if(a.x==b.x) return a.y<b.y;
    else return a.x<b.x;
}
ll check(ll sum,ll ns)
{
    ll w=m-sum;
    ns+=2*(w/mns);
    if(w-mns*(w/mns)>cd[mnp].x) ns++;
    return ns;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin >> n >> m;
    int ka=0,kb=0;
    for(int i=1;i<=n;i++)
    {
        cin >> cd[i].x >> cd[i].y;
        if(cd[i].x!=cd[i].y) ka=1;
        if(cd[i].x<cd[i].y) kb=1;
        if(cd[i].x+cd[i].y<mns) mns=cd[i].x+cd[i].y;
    }
    if(ka==0)//special A
    {
        ll ans=m/(mns/2);
        cout << ans;
    }
    else
    {
        sort(cd+1,cd+n+1,cmp);
        //for(int i=1;i<=n;i++) cout << cd[i].x << " " <<cd[i].y << endl;
        ll sum=0,ans=0;
        if(m<=mns)
        {
            for(int i=1;i<=n;i++)
            {
                sum+=cd[i].x;
                if(sum>m) break;
                ans++;
            }
        }
        else
        {
            double k=mns/2;//best price/amount
            for(int i=1;i<=n;i++) if(cd[i].x+cd[i].y==mns) mnp=i;
            //cout << mnp << endl;
            ll mk=0;
            ans=check(0,0);
            for(int i=1;i<=n;i++)
            {
                if(i==mnp) continue;
                sum+=cd[i].x;
                if(sum>m) break;
                mk++;
                //cout << sum << " " << check(sum,mk) << " " << ans << " " << mk << endl;
                ans=max(check(sum,mk),ans);
            }
        }
        cout << ans;
    }
    return 0;
}
