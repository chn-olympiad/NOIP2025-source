#include <bits/stdc++.h>
using namespace std;
const int N=200200;
typedef long long ll;
struct node{ll val;int tp;}a[N];
int tp;
bool cmp(const node &a,const node &b){return a.val==b.val?a.tp>b.tp:a.val<b.val;}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    int n; ll m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        ll x,y; cin>>x>>y;
        a[++tp]={x+y,2};
        a[++tp]={x+x,1};
    }
    sort(a+1,a+tp+1,cmp);
    ll cnt=0,ans=0,ma=0; bool f=false; ll fcnt,fval;
    for(int i=1;i<=tp;i++)
    {
        if(a[i].tp==1)
        {
            if(a[i].val<=m*2)
            {
                m-=a[i].val/2;
                cnt++; ma=max(ma,a[i].val/2);
            }
        }
        else
        {
            if(a[i].val<=m)
            {
                fval=a[i].val;
                fcnt=m/a[i].val;
                cnt+=fcnt*2;
                m-=a[i].val*fcnt; ll sum=0,ccc=0;
                if(a[i].val<=m+ma) ans=max(ans,cnt+1);
                // for(int j=i+1;j<=tp;j++) if(a[j].tp==1&&ccc<3)
                // {
                //     ccc++; sum+=a[j].val;
                // }
                // if(sum<=m+fcnt)
                // {
                //     ans=max(ans,cnt+1);
                // }
                f=true;
            }
        }
    }
    ans=max(ans,cnt);
    cout<<ans<<'\n';
    return 0;
}