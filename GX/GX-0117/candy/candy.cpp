#include<bits/stdc++.h>
#define ll long long
using namespace std;
int N;
ll M;
struct candy
{
    ll x,y;
}can[100010];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&N,&M);
    for(int i=1;i<=N;i++)
        scanf("%lld%lld",&can[i].x,&can[i].y);
    sort(can+1,can+N+1,[](candy x,candy y){return x.x<y.x;});
    ll mn=1e18,tip=0;
    for(int i=1;i<=N;i++)
        mn=min(can[i].x+can[i].y,mn);
    ll ans=0;
    if(M>=mn)
    {
        ans+=2*(M/mn);
        M%=mn;
    }
    //cout<<M<<" "<<mn<<" "<<ans<<endl;
    ll nw=ans;
    for(int i=1;i<=N;i++)
    {
        if(M>=can[i].x) {ans++;M-=can[i].x;}
        else
        {
            if(ans>nw) nw=ans;
            ans-=2;M+=mn;
            if(M>=can[i].x) {ans++;M-=can[i].x;}
        }
    }
    if(ans>nw) nw=ans;
    cout<<nw;
    return 0;
}
